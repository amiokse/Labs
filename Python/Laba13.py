class Report:
    def empty(self):
        #Створюємо список
        return ["Звіт", "Критичний", "Статус"]

    @staticmethod
    def has_critical_issues(issues_list):
        #Перевіряємо рядок на критичні помилки
        return "критичний" in [issue.lower() for issue in issues_list]

report = Report()
content = report.empty() 

if Report.has_critical_issues(content):
    print("Тут є помилки!")