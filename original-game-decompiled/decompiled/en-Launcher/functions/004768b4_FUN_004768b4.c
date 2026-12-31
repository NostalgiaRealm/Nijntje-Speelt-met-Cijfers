
/* ==== FUN_004768b4 @ 004768b4 ==== 
 * signature: undefined __register FUN_004768b4(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004768b4-004768fb
 */

void FUN_004768b4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_4 + -4);
  iVar4 = 0;
  while( true ) {
    iVar3 = (**(code **)(**(int **)(*piVar5 + 0x24) + 0x14))();
    if (iVar3 <= iVar4) break;
    piVar1 = (int *)(**(code **)(**(int **)(*piVar5 + 0x24) + 0x18))
                              (*(int **)(*piVar5 + 0x24),iVar4);
    uVar2 = FUN_00403604(piVar1,param_1);
    if ((char)uVar2 == '\0') {
      iVar4 = iVar4 + 1;
    }
    else {
      FUN_00477298(*piVar5,iVar4);
    }
  }
  return;
}


