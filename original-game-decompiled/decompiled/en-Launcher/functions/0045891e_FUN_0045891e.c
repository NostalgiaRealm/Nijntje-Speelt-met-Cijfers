
/* ==== FUN_0045891e @ 0045891e ==== 
 * signature: undefined __register FUN_0045891e(int * param_1, char * param_2, undefined4 param_3)
 * body: 0045891e-00458936
 */

void FUN_0045891e(int *param_1,char *param_2,undefined4 param_3)

{
  int *unaff_EBP;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *param_2 = *param_2 + (char)((uint)param_3 >> 8);
  *unaff_EBP = ((uint)param_1 | 0x76) + 1;
  FUN_00459074(unaff_EBP[-1],param_2,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


