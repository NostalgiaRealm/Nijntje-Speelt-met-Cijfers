
/* ==== FUN_00426d3f @ 00426d3f ==== 
 * signature: undefined __register FUN_00426d3f(void)
 * body: 00426d3f-00426d62
 */

void FUN_00426d3f(void)

{
  int *unaff_EBX;
  HPALETTE unaff_EDI;
  
  FUN_00424e10(*(HGDIOBJ *)(unaff_EBX[10] + 0x14),unaff_EDI,unaff_EBX[10] + 0x18);
  *(undefined1 *)((int)unaff_EBX + 0x22) = 1;
  (**(code **)(*unaff_EBX + 0x10))();
  return;
}


