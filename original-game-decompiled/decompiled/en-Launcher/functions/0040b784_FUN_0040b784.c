
/* ==== FUN_0040b784 @ 0040b784 ==== 
 * signature: undefined4 __register FUN_0040b784(int param_1, double * param_2)
 * body: 0040b784-0040b7b6
 */

undefined4 FUN_0040b784(int param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  int local_c;
  
  local_c = 1;
  cVar1 = FUN_0040b4f4(param_1,&local_c,param_2);
  if ((cVar1 != '\0') && (iVar2 = FUN_00404488(param_1), iVar2 < local_c)) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}


