
/* ==== FUN_00453116 @ 00453116 ==== 
 * signature: undefined __register FUN_00453116(int * param_1)
 * body: 00453116-00453117
 */

void FUN_00453116(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && (*(char *)((int)param_1 + 0x1a6) != '\0')) {
    (**(code **)(*param_1 + 0x78))();
    if (param_1[0x92] != 0) {
      iVar1 = FUN_00448628(*(int *)(param_1[0x92] + 0x34));
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          piVar2 = (int *)FUN_00448638(*(int *)(param_1[0x92] + 0x34),iVar3);
          if (*(char *)((int)piVar2 + 0x3e) != '\0') {
            (**(code **)(*piVar2 + 0x40))();
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    FUN_004530a8((int)param_1);
  }
  return;
}


