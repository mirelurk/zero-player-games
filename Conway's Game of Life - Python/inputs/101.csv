import sys
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns
import io
from PIL import Image

steps = int(sys.argv[1])
inputfile = sys.argv[2]

start = np.loadtxt(inputfile, delimiter=',')

def game(start, steps):
    array_x = start.shape[0]
    array_y = start.shape[1]
    history = np.empty((steps, start.shape[0], start.shape[1]))
    current = start

    sc = 0 # Step count
    while sc < steps:
        new = np.empty(start.shape) #initialize empty array
        y = 0
        while y < array_y:
            x = 0
            while x < array_x:
                xp = 0 if x+1 == array_x else x+1
                xm = x-1
                yp = 0 if y+1 == array_y else y+1
                ym = y-1
                nc = sum([current[xp,ym], current[xp,y], current[xp,yp], 
                        current[x,ym], current[x,yp],
                        current[xm,ym], current[xm,y], current[xm,yp]])
                if nc == 3:
                    new[x,y] = 1
                elif nc > 3:
                    new[x,y] = 0
                elif nc < 2:
                    new[x,y] = 0
                else:
                    new[x,y] = 1
                x+=1
            y+=1

        history[sc] = new
        current = new
        sc+=1

    return(history)

result = game(start, steps)

frames = []

for i in range(steps):
    fig, ax = plt.subplots()

    sns.heatmap(result[i])

    buf = io.BytesIO()
    fig.savefig(buf, format='png')
    buf.seek(0)
    frames.append(Image.open(buf).copy())
    
    plt.close(fig)

frames[0].save(
        'output.gif',
        save_all = True,
        append_images = frames[1:],
        duration = 1000,
        loop = 0
)
