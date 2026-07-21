def find_palindromes(file_path):
    palindromes = []
    
    file = open(file_path, 'r', encoding='utf-8')
    
    text = file.read().lower()
    
    for char in '.,!?;:-()':
        text = text.replace(char, ' ')

    words = text.split()
    
    for word in words:
        if word == word[::-1] and len(word) > 1:
            palindromes.append(word)
    file.close()
    return palindromes

print(find_palindromes('text.txt'))