
/* ==== FUN_0043654d @ 0043654d ==== 
 * signature: undefined __register FUN_0043654d(int * param_1, int param_2, int * param_3)
 * body: 0043654d-0043654f
 */

void FUN_0043654d(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_1,(int)FUN_00433074);
  if ((char)uVar1 == '\0') {
    FUN_00437078((int)param_1,*(char *)((int)param_1 + 0x57),'\0');
  }
  if (param_2 == param_1[0xc]) {
    FUN_00436600(param_1,param_3);
  }
  else {
    FUN_00437e7c((int)param_1,param_3);
  }
  if ((param_2 == 0) || (param_2 == -1)) {
    (**(code **)(*param_1 + 0x68))(param_1,0);
  }
  return;
}


