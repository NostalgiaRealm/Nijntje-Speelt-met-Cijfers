
/* ==== FUN_0040c808 @ 0040c808 ==== 
 * signature: undefined __register FUN_0040c808(void)
 * body: 0040c808-0040c884
 */

void FUN_0040c808(void)

{
  if (DAT_00484798 != (int *)0x0) {
    *(undefined1 *)(DAT_00484798 + 3) = 1;
    (**(code **)(*DAT_00484798 + -8))();
    DAT_00484798 = (int *)0x0;
  }
  if (DAT_0048479c != (int *)0x0) {
    *(undefined1 *)(DAT_0048479c + 3) = 1;
    FUN_00403478(DAT_0048479c);
    DAT_0048479c = (int *)0x0;
  }
  *(undefined4 *)PTR_DAT_004837e8 = 0;
  *(undefined4 *)PTR_DAT_0048390c = 0;
  *(undefined4 *)PTR_DAT_0048386c = 0;
  *(undefined4 *)PTR_DAT_004838f0 = 0;
  *(undefined4 *)PTR_DAT_00483914 = 0;
  *(undefined4 *)PTR_DAT_00483a60 = 0;
  return;
}


