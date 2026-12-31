
/* ==== FUN_0043aa01 @ 0043aa01 ==== 
 * signature: undefined __register FUN_0043aa01(int * param_1)
 * body: 0043aa01-0043aa03
 */

void FUN_0043aa01(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (((*(char *)((int)param_1 + 0x57) == '\0') &&
      (((*(byte *)(param_1 + 7) & 0x10) == 0 || ((*(byte *)((int)param_1 + 0x51) & 4) != 0)))) ||
     ((*(byte *)(param_1 + 0x15) & 8) != 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != '\0') {
    if (param_1[0x60] == 0) {
      puStack_1c = (undefined1 *)0x43aa5a;
      (**(code **)(*param_1 + 0x94))();
    }
    if ((param_1[0x67] != 0) && (iVar3 = *(int *)(param_1[0x67] + 8), -1 < iVar3 + -1)) {
      iVar4 = 0;
      do {
        puStack_1c = (undefined1 *)0x43aa82;
        piVar2 = (int *)FUN_00417a10((undefined4 *)param_1[0x67],iVar4);
        puStack_1c = (undefined1 *)0x43aa87;
        FUN_0043aa04(piVar2);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if ((param_1[0x60] != 0) && (*(char *)((int)param_1 + 0x1a6) != cVar1)) {
    *(char *)((int)param_1 + 0x1a6) = cVar1;
    pcStack_20 = thunk_FUN_00403918;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    FUN_00437dd8((int)param_1,0xb019,0,0);
    *in_FS_OFFSET = uStack_24;
    FUN_0043aaf7();
    return;
  }
  return;
}


