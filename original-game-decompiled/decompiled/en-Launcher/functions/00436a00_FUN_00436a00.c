
/* ==== FUN_00436a00 @ 00436a00 ==== 
 * signature: undefined __register FUN_00436a00(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00436a00-00436a17
 */

void FUN_00436a00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (char)param_2;
  if ((cVar1 != (char)param_1[0x17]) && (*(char *)(param_1 + 0x17) = cVar1, cVar1 != '\0')) {
    FUN_00403674(param_1,param_2,param_3);
  }
  return;
}


