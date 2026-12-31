
/* ==== FUN_0041bc66 @ 0041bc66 ==== 
 * signature: undefined __register FUN_0041bc66(int * param_1, int param_2, int param_3)
 * body: 0041bc66-0041bc95
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0041bc66(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  iVar1 = *param_1;
  *unaff_EDI = *unaff_ESI;
  if ((char)iVar1 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(param_2 + -0x44) = *(char *)(param_2 + -0x44) + (char)((uint)param_2 >> 8);
  *(char *)(param_3 + -0xbba743c) = *(char *)(param_3 + -0xbba743c) + (char)param_3 + '\x01';
  if ((char)param_1[0x1e] != '\0') {
    cVar2 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x10))
                      (*(int **)(unaff_EBP + -0xc),*(undefined4 *)(unaff_EBX + 4));
    if (cVar2 != '\0') goto LAB_0041bc91;
  }
  FUN_00403c2c();
LAB_0041bc91:
                    /* WARNING: Subroutine does not return */
  FUN_00403c80();
}


