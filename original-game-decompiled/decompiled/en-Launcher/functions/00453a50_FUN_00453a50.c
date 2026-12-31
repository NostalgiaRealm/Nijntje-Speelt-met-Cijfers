
/* ==== FUN_00453a50 @ 00453a50 ==== 
 * signature: undefined __register FUN_00453a50(int * param_1)
 * body: 00453a50-00453a8b
 */

void FUN_00453a50(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  
  FUN_0043c8a0(param_1);
  if ((*(byte *)(param_1 + 7) & 8) == 0) {
    iVar1 = FUN_0043bea8((int)param_1);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)FUN_0043bebc((int)param_1,iVar3);
        FUN_00436b50(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                     *(undefined1 *)((int)param_1 + 0x57)),extraout_ECX);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


