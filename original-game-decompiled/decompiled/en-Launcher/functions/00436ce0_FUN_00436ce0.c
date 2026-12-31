
/* ==== FUN_00436ce0 @ 00436ce0 ==== 
 * signature: undefined __register FUN_00436ce0(int param_1)
 * body: 00436ce0-00436d21
 */

void FUN_00436ce0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  iVar1 = FUN_00420b70(*(int *)(param_1 + 0x68));
  if (iVar1 != *(int *)(param_1 + 0x84)) {
    *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) | 0x10;
    uVar2 = FUN_00420b70(*(int *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x84) = uVar2;
  }
  FUN_00437dd8(param_1,0xb00e,0,0);
  return;
}


