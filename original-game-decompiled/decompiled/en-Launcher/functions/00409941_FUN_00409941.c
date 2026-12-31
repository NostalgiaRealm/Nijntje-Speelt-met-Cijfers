
/* ==== FUN_00409941 @ 00409941 ==== 
 * signature: undefined __register FUN_00409941(void)
 * body: 00409941-00409977
 */

void FUN_00409941(void)

{
  char cVar1;
  undefined2 extraout_var;
  int extraout_ECX;
  uint uVar2;
  int unaff_EBP;
  undefined2 *unaff_EDI;
  char *pcVar3;
  byte bVar4;
  
  bVar4 = 0;
  FUN_004098db();
  cVar1 = FUN_004098d2();
  *unaff_EDI = CONCAT11(*(undefined1 *)(unaff_EBP + -5),cVar1);
  pcVar3 = (char *)(unaff_EDI + (uint)bVar4 * -2 + 1);
  do {
    cVar1 = FUN_004098d2();
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + (uint)bVar4 * -2 + 1;
  } while (extraout_ECX != 1);
  uVar2 = *(uint *)(unaff_EBP + 8);
  if (4 < uVar2) {
    uVar2 = 0;
  }
  FUN_00409798(CONCAT31((int3)(CONCAT22(extraout_var,0x2b00) >> 8),0x45),
               (int)*(short *)(unaff_EBP + -0x2c) - 1,uVar2);
  return;
}


