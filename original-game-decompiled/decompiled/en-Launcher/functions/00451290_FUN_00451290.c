
/* ==== FUN_00451290 @ 00451290 ==== 
 * signature: undefined __register FUN_00451290(int * param_1, int param_2, char param_3)
 * body: 00451290-004512d4
 */

void FUN_00451290(int *param_1,int param_2,char param_3)

{
  bool bVar1;
  undefined4 extraout_ECX;
  
  if (param_3 != '\0') {
    bVar1 = thunk_FUN_00439eed(param_2,param_1[0x89]);
    if (bVar1) {
      param_1[0x89] = *(int *)(param_2 + 0x30);
    }
  }
  bVar1 = thunk_FUN_00439eed(param_2,param_1[0x88]);
  if (bVar1) {
    FUN_004511d8(param_1,(int *)0x0,extraout_ECX);
  }
  return;
}


