
/* ==== FUN_00449e7d @ 00449e7d ==== 
 * signature: undefined4 __register FUN_00449e7d(void)
 * body: 00449e7d-00449e93
 */

undefined4 FUN_00449e7d(void)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int unaff_EBP;
  
  if ((*(int *)(unaff_EBP + -4) == 0) && (*(int *)(unaff_EBP + -0x14) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return uVar1;
}


