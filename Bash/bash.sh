echo -n 'Enter Number :'
read n
sumodd=0
sumeven=0
a=1
b=2
for ((i=0;i<n;i++))
do
((sumodd+=a))
((a+=2))
((sumeven+=b))
((b+=2))
done
echo $sumodd
echo $sumeven

