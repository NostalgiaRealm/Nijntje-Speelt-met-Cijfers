
/* ==== FUN_00448500 @ 00448500 ==== 
 * signature: undefined __register FUN_00448500(int param_1, byte param_2)
 * body: 00448500-00448551
 */

void FUN_00448500(int param_1,byte param_2)

{
  uint uIDCheckItem;
  HMENU hMenu;
  UINT uCheck;
  
  if (param_2 != *(byte *)(param_1 + 0x38)) {
    *(byte *)(param_1 + 0x38) = param_2;
    if ((*(int *)(param_1 + 100) != 0) && ((*(byte *)(param_1 + 0x1c) & 2) == 0)) {
      uCheck = *(UINT *)(&DAT_00482c88 + (uint)param_2 * 4);
      uIDCheckItem = (uint)*(ushort *)(param_1 + 0x50);
      hMenu = (HMENU)FUN_00446bbc(*(int *)(param_1 + 100));
      CheckMenuItem(hMenu,uIDCheckItem,uCheck);
    }
    if ((param_2 != 0) && (*(char *)(param_1 + 0x3d) != '\0')) {
      FUN_004484b8(param_1);
    }
  }
  return;
}


