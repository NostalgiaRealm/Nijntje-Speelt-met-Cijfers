
/* ==== FUN_00436f44 @ 00436f44 ==== 
 * signature: undefined __register FUN_00436f44(int param_1)
 * body: 00436f44-00436fd9
 */

void FUN_00436f44(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  undefined4 *puVar3;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = *(undefined4 *)(param_1 + 8);
    local_8 = 0xb;
    puVar3 = &local_c;
    in_stack_ffffffd4 = 0;
    FUN_004060dc((undefined4 *)PTR_PTR_00483ab0,(int *)&local_10);
    iVar2 = FUN_0040c0bc((int)&DAT_0041560c,'\x01',local_10,in_stack_ffffffd4,puVar3);
    FUN_00403c04(iVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  hdc = (HDC)(**(code **)(**(int **)(param_1 + 0x30) + 0x48))();
  SetViewportOrgEx(hdc,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44),(LPPOINT)0x0);
  IntersectClipRect(hdc,0,0,*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x4c));
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00436fe1;
  FUN_004041c8((int *)&local_10);
  return;
}


