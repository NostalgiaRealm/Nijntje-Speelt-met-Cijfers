
/* ==== FUN_00439f19 @ 00439f19 ==== 
 * signature: undefined __register FUN_00439f19(int param_1, int * param_2)
 * body: 00439f19-00439f1b
 */

void FUN_00439f19(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403604(param_2,(int)FUN_00433074);
    if ((char)uVar1 == '\0') {
      FUN_00435534((int *)(param_1 + 0x198),(int)param_2,extraout_ECX);
    }
    else {
      FUN_00435534((int *)(param_1 + 0x19c),(int)param_2,extraout_ECX);
      FUN_00435534((int *)(param_1 + 0x194),(int)param_2,extraout_ECX_00);
    }
    param_2[0xc] = param_1;
  }
  return;
}


