
/* ==== FUN_00411cba @ 00411cba ==== 
 * signature: undefined __register FUN_00411cba(undefined4 param_1, undefined4 param_2)
 * body: 00411cba-00411cd2
 */

void FUN_00411cba(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBP;
  
  FUN_0040f4e4(CONCAT22((short)((uint)*(undefined2 **)(unaff_EBP + -4) >> 0x10),
                        **(undefined2 **)(unaff_EBP + -4)),
               CONCAT22((short)((uint)param_2 >> 0x10),4));
  *(undefined4 *)(unaff_EBP + -8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


