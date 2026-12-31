
/* ==== FUN_004755fe @ 004755fe ==== 
 * signature: undefined __register FUN_004755fe(int * param_1, char * param_2, int param_3)
 * body: 004755fe-00475644
 */

void FUN_004755fe(int *param_1,char *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBP;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *param_2 = *param_2 + (char)(param_3 + 1);
  *(char *)(param_1 + -0x1a) = (char)param_1[-0x1a] + (char)((uint)(param_3 + 1) >> 8);
  FUN_00404548((int *)(unaff_EBP + -8),5);
  piVar1 = FUN_0040c080((int *)&DAT_00475478,'\x01',*(undefined4 **)(unaff_EBP + -8));
  FUN_00403c04((int)piVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


