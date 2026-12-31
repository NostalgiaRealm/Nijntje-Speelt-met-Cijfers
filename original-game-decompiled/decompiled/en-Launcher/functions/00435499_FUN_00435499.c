
/* ==== FUN_00435499 @ 00435499 ==== 
 * signature: undefined __register FUN_00435499(void)
 * body: 00435499-0043549a
 */

void FUN_00435499(void)

{
  undefined4 uVar1;
  
  DAT_00484b5c = 0;
  if (DAT_00484b8c != (int *)0x0) {
    uVar1 = FUN_00403604(DAT_00484b8c,(int)&PTR_FUN_00431d64);
    if ((((char)uVar1 == '\0') &&
        (uVar1 = FUN_00403604(DAT_00484b8c,DAT_004820a0), (char)uVar1 == '\0')) &&
       (uVar1 = FUN_00403604(DAT_00484b8c,(int)&PTR_FUN_00431eb8), (char)uVar1 == '\0')) {
      DAT_00484b7c = 0;
      return;
    }
    FUN_00403478(DAT_00484b8c);
  }
  DAT_00484b7c = 0;
  return;
}


