with open('text.txt','r', encoding='utf-8') as f:
    text = f.read().lower().replace(',', '').replace('.', '').replace('-', '').split()

    count = {}

    for words in text:
        if words in count:
            count[words] +=1
        else:
            count[words] = 1

popular = max(count, key=count.get)
print(f"Слово яке було чатіше: {popular} {count[popular]} разів")


