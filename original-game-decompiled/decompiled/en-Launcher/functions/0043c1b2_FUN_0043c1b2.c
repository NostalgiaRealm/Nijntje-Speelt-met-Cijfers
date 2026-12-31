
/* ==== FUN_0043c1b2 @ 0043c1b2 ==== 
 * signature: undefined __register FUN_0043c1b2(int * param_1, int param_2)
 * body: 0043c1b2-0043c21d;0043c225-0043c234
 */

void FUN_0043c1b2(int *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x43c1c9;
  iVar3 = (**(code **)(*param_1 + 0x58))();
  puStack_18 = (undefined1 *)0x43c1d3;
  iVar4 = FUN_004033c0(param_1);
  if (iVar3 == iVar4) {
    cVar1 = *(char *)((int)param_1 + 0x57);
    pcStack_1c = thunk_FUN_00403bcc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00403674(param_1,0,*(int *)(param_2 + 8) + 0x44);
    puVar2 = puStack_18;
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x43c22f;
    if (cVar1 != '\0') {
      pcStack_1c = (code *)0x43c21d;
      FUN_00436e90(param_1,uStack_20,puVar2);
    }
    return;
  }
  puStack_18 = (undefined1 *)0x43c22f;
  FUN_00438a98(param_1,param_2);
  return;
}


