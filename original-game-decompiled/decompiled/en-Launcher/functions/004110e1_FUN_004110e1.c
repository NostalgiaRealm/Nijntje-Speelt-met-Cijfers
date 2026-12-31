
/* ==== FUN_004110e1 @ 004110e1 ==== 
 * signature: undefined __register FUN_004110e1(undefined4 param_1, undefined4 param_2)
 * body: 004110e1-00411102
 */

void FUN_004110e1(undefined4 param_1,undefined4 param_2)

{
  int unaff_EBP;
  
  FUN_0040f4e4(CONCAT22((short)((uint)*(undefined2 **)(unaff_EBP + -4) >> 0x10),
                        **(undefined2 **)(unaff_EBP + -4)),
               CONCAT22((short)((uint)param_2 >> 0x10),0x14));
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


