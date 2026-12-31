
/* ==== FUN_00435429 @ 00435429 ==== 
 * signature: undefined __register FUN_00435429(void)
 * body: 00435429-00435493
 */

void FUN_00435429(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x43549b;
  DAT_00484b5c = 0;
  if (DAT_00484b8c != (int *)0x0) {
    uStack00000004 = 0x435456;
    uVar1 = FUN_00403604(DAT_00484b8c,(int)&PTR_FUN_00431d64);
    if ((char)uVar1 == '\0') {
      uStack00000004 = 0x43546a;
      uVar1 = FUN_00403604(DAT_00484b8c,DAT_004820a0);
      if ((char)uVar1 == '\0') {
        uStack00000004 = 0x43547e;
        uVar1 = FUN_00403604(DAT_00484b8c,(int)&PTR_FUN_00431eb8);
        if ((char)uVar1 == '\0') {
          DAT_00484b7c = 0;
          return;
        }
      }
    }
    uStack00000004 = 0x43548c;
    FUN_00403478(DAT_00484b8c);
  }
  DAT_00484b7c = 0;
  return;
}


