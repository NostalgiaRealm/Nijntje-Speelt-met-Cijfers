
/* ==== FUN_0041a066 @ 0041a066 ==== 
 * signature: undefined __register FUN_0041a066(void)
 * body: 0041a066-0041a067
 */

void FUN_0041a066(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *pbStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uStack_c = *(undefined4 *)(in_stack_00000004 + -4);
  uStack_8 = 6;
  puVar3 = &uStack_c;
  uVar2 = 0;
  FUN_004060dc((undefined4 *)PTR_PTR_004839a0,(int *)&pbStack_10);
  iVar1 = FUN_0040c0bc((int)&DAT_004153e8,'\x01',pbStack_10,uVar2,puVar3);
  FUN_00403c04(iVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0041a0d2;
  FUN_004041c8((int *)&pbStack_10);
  return;
}


