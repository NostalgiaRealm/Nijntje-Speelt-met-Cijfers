
/* ==== FUN_00474631 @ 00474631 ==== 
 * signature: undefined __register FUN_00474631(void)
 * body: 00474631-00474633
 */

void FUN_00474631(void)

{
  DWORD DVar1;
  uint uVar2;
  int in_stack_00000000;
  int *in_stack_00000004;
  char *in_stack_00000008;
  int aiStack_34 [8];
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_c = (uint)(byte)in_stack_00000008[1];
  for (uVar2 = uStack_c; uVar2 != 0; uVar2 = uVar2 - 1) {
  }
  puStack_14 = &stack0xffffffc0;
  uStack_8 = (uint)(byte)in_stack_00000008[2];
  for (uVar2 = uStack_8; uVar2 != 0; uVar2 = uVar2 - 1) {
  }
  if (*in_stack_00000008 == '\x04') {
    uStack_8 = uStack_8 + 1;
  }
  puStack_10 = &stack0xffffffc0;
  FUN_00474624(aiStack_34);
  DVar1 = (**(code **)(*in_stack_00000004 + 0x18))();
  if (DVar1 != 0) {
    FUN_00474544(DVar1,aiStack_34,in_stack_00000000,(char)in_stack_00000004);
    return;
  }
  return;
}


