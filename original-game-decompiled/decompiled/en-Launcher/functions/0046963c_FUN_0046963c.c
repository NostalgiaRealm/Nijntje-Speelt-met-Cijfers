
/* ==== FUN_0046963c @ 0046963c ==== 
 * signature: undefined __register FUN_0046963c(int param_1, char * param_2, int param_3)
 * body: 0046963c-00469667
 */

void FUN_0046963c(int param_1,char *param_2,int param_3)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      FUN_00469554(param_1,(int)*param_2,1);
      param_2 = param_2 + 1;
    }
  }
  return;
}


