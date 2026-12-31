
/* ==== FUN_00421f98 @ 00421f98 ==== 
 * signature: undefined __register FUN_00421f98(void)
 * body: 00421f98-00421f99
 */

void FUN_00421f98(void)

{
  HGDIOBJ pvVar1;
  int unaff_EBP;
  
  pvVar1 = SelectObject(*(HDC *)(unaff_EBP + 0x10),*(HGDIOBJ *)(unaff_EBP + -0x14));
  *(HGDIOBJ *)(unaff_EBP + -0x14) = pvVar1;
  DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x14));
  return;
}


