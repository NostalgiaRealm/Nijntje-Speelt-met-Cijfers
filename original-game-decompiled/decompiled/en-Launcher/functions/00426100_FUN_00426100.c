
/* ==== FUN_00426100 @ 00426100 ==== 
 * signature: undefined __register FUN_00426100(int * param_1)
 * body: 00426100-0042615f
 */

void FUN_00426100(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((*(char *)((int)param_1 + 0x32) == '\0') || (*(char *)((int)param_1 + 0x31) == '\0')) {
    iVar1 = param_1[10];
    if (*(int *)(iVar1 + 0xc) != 0) {
      FUN_00424ad4(*(int *)(iVar1 + 0xc));
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    FUN_00426050((int)param_1);
    FUN_00426060(param_1,extraout_EDX,extraout_ECX);
    iVar1 = param_1[10];
    uVar2 = FUN_00425f8c(param_1);
    BVar3 = FUN_004255e0(*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),uVar2);
    *(BOOL *)(iVar1 + 0xc) = BVar3;
    *(undefined1 *)((int)param_1 + 0x32) = 1;
    *(undefined1 *)((int)param_1 + 0x31) = 1;
  }
  return;
}


