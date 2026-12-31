
/* ==== FUN_00435427 @ 00435427 ==== 
 * signature: undefined __register FUN_00435427(void)
 * body: 00435427-00435428
 */

void FUN_00435427(void)

{
  int unaff_EBP;
  
  FUN_00403478(DAT_00484b88);
  DAT_00484b88 = (int *)0x0;
  if (DAT_00484b8c != (undefined4 *)0x0) {
    *(undefined1 *)(DAT_00484b8c + 0xc) = 0;
    (**(code **)*DAT_00484b8c)
              (DAT_00484b8c,DAT_00484b8c[1],*(undefined4 *)(unaff_EBP + -10),
               CONCAT31((int3)((uint)*(undefined4 *)(unaff_EBP + -6) >> 8),
                        *(undefined1 *)(unaff_EBP + -2)),*(undefined4 *)(unaff_EBP + -6));
  }
  DAT_00484b60 = 0;
  return;
}


