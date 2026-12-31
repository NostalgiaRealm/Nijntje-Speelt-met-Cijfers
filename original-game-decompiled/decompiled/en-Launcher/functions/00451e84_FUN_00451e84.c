
/* ==== FUN_00451e84 @ 00451e84 ==== 
 * signature: undefined __register FUN_00451e84(int param_1, int param_2)
 * body: 00451e84-00451ed9
 */

void FUN_00451e84(int param_1,int param_2)

{
  int iVar1;
  LRESULT LVar2;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (((((*(byte *)(param_1 + 0x1c) & 0x10) != 0) || (*(char *)(param_1 + 0x22f) == '\x01')) ||
      (*(int *)(param_1 + 0x248) == 0)) || (*(char *)(*(int *)(param_1 + 0x248) + 0x5c) != '\0')) {
    iVar1 = *(int *)(param_2 + 8);
    FUN_00451644(param_1,0);
    LVar2 = FUN_00433b7c(0xb017,*(WPARAM *)(iVar1 + 4),(uint)*(ushort *)(iVar1 + 8));
    if (LVar2 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


