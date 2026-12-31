
/* ==== FUN_00453199 @ 00453199 ==== 
 * signature: undefined __register FUN_00453199(int * param_1, int param_2)
 * body: 00453199-004531be
 */

void FUN_00453199(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0043b75c((int)param_1,param_2);
  if (*(int *)(param_2 + 4) == 0x2f) {
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


