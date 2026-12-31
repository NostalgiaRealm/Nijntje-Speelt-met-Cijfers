
/* ==== FUN_0043932c @ 0043932c ==== 
 * signature: undefined __register FUN_0043932c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043932c-004393ef;004393f7-004393fc
 */

void FUN_0043932c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0x19c) != 0) {
    puStack_1c = (undefined1 *)0x439353;
    piVar2 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
    pcStack_20 = thunk_FUN_00403bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    iVar5 = *(int *)(*(int *)(param_1 + 0x19c) + 8);
    puStack_1c = &stack0xfffffffc;
    FUN_00417bb0(piVar2,iVar5);
    if (-1 < iVar5 + -1) {
      iVar6 = 0;
      iVar4 = iVar5;
      do {
        iVar3 = FUN_00417a10(*(undefined4 **)(param_1 + 0x19c),iVar6);
        iVar1 = *(int *)(iVar3 + 0x1a0);
        if ((-1 < iVar1) && (iVar1 < iVar5)) {
          FUN_00417b04(piVar2,iVar1,iVar3);
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar6 = FUN_00417a10(piVar2,iVar4);
        if (iVar6 != 0) {
          FUN_0043d5a0(iVar6,(short)iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x4393f7;
    pcStack_20 = (code *)0x4393ef;
    FUN_00403478(piVar2);
    return;
  }
  return;
}


