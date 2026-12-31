
/* ==== FUN_0042409c @ 0042409c ==== 
 * signature: undefined __register FUN_0042409c(int * param_1, int * param_2, int param_3)
 * body: 0042409c-00424106
 */

void FUN_0042409c(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_10;
  
  iStack_10 = param_3;
  (**(code **)(*param_2 + 0xc))(param_2,&iStack_10,4);
  if (iStack_10 < 5) {
    (**(code **)(*param_1 + 8))(param_1,0);
  }
  else {
    uVar1 = FUN_0042459c(param_1,param_2);
    if ((char)uVar1 == '\0') {
      FUN_004241d8((int)param_1,param_2,iStack_10 + -4);
    }
    else {
      FUN_00424108((int)param_1,param_2);
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x22) = iVar2 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


