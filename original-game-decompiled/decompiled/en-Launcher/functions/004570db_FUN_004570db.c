
/* ==== FUN_004570db @ 004570db ==== 
 * signature: undefined __register FUN_004570db(void)
 * body: 004570db-004570dc
 */

void FUN_004570db(void)

{
  int unaff_EBP;
  
  if (*(HGDIOBJ *)(unaff_EBP + -0x18) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x18));
  }
  if (*(HGDIOBJ *)(unaff_EBP + -0x1c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  return;
}


