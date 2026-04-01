line = 'mmkkrt'
dict={}

for char in line:
    if char in dict:
        dict[char] +=1
    else:
        dict[char] = 1
print(dict)