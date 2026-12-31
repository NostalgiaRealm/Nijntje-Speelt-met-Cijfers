
/* ==== FUN_00403e28 @ 00403e28 ==== 
 * signature: undefined __register FUN_00403e28(void)
 * body: 00403e28-00403e4f
 */

void FUN_00403e28(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  if (DAT_0048463c != (int *)0x0) {
    piVar1 = (int *)*in_FS_OFFSET;
    if (DAT_0048463c == piVar1) {
      *in_FS_OFFSET = *DAT_0048463c;
      return;
    }
    for (; piVar1 != (int *)0xffffffff; piVar1 = (int *)*piVar1) {
      if ((int *)*piVar1 == DAT_0048463c) {
        *piVar1 = *DAT_0048463c;
        return;
      }
    }
  }
  return;
}


