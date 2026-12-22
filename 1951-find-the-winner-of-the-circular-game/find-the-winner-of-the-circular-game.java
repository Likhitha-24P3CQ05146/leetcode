class Solution {
    public int findTheWinner(int n, int k) {
        //winner(n-1,k)+k%n
      return winner(n,k)+1;
    }
    public int winner(int n,int k){
        if(n==1){
            return 0;
        }
        return (winner(n-1,k)+k)%n;

    }
}