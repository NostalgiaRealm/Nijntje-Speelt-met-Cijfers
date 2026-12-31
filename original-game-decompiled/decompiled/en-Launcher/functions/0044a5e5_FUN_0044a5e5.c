
/* ==== FUN_0044a5e5 @ 0044a5e5 ==== 
 * signature: undefined __register FUN_0044a5e5(int * param_1, int * param_2)
 * body: 0044a5e5-0044a5e7
 */

void FUN_0044a5e5(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    iVar1 = FUN_00403628(param_2,(int)&PTR_FUN_00432b24);
    FUN_0044a59c(param_1,*(char *)(iVar1 + 0x5f));
    *(undefined1 *)((int)param_1 + 0x41) = 1;
  }
  return;
}


