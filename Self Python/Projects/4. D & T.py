from datetime import datetime, timedelta

now = datetime.now()
print(now)
print(now.strftime("%d-%m-%Y %H:%M"))   # 08-12-2026 14:30

tomorrow = now + timedelta(days=1)
print("Tomorrow:", tomorrow.strftime("%d-%m-%Y"))