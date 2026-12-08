class Solution(object):
    def minimumAverageDifference(self, a):
        n=len(a)
        k=0
        new=[]
        for el in a:
            k+=el
            new.append(k)
        if(n<=1):return 0
        i=0
        index=0
        diff=float('inf')
        for el in new:
            if(i<n-1):
                df=abs((new[i]/(i+1))-((new[n-1]-new[i])/(n-i-1)))
                if(df<diff):
                    diff=df
                    index=i
            else:
                df=new[n-1]/n
                if(df<diff):
                    diff=df
                    index=i
            i=i+1
        return index


        