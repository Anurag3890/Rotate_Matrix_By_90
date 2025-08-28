m,n=map(int,input().split())
a=[list(map(int,input().split())) for _ in range(m)]
res=[[a[i][j] for i in range(m-1,-1,-1)] for j in range(n)]
print(" ".join(str(x) for row in res for x in row))