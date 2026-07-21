with open('text.txt', 'r', encoding='utf-8') as f:
    text = f.read().lower().replace(".", " ").replace(",", " ").replace("!", " ").replace("—", " ").split()
    unique_text = set(text)

with open('new_text.txt', 'w', encoding='utf-8') as new_f:
    for words in unique_text:
        new_f.write(words +"\n")