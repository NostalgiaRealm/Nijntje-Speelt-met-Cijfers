
/* ==== FUN_0041bcbc @ 0041bcbc ==== 
 * signature: undefined __register FUN_0041bcbc(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0041bcbc-0041bd00
 */

void FUN_0041bcbc(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  int local_c;
  int *local_8;
  
  local_8 = param_1;
  pcVar2 = (code *)FUN_00417404(*(int *)*param_2);
  if ((pcVar2 != (code *)0x0) && (cVar1 = (*pcVar2)(param_3,&local_c), cVar1 != '\0')) {
    FUN_0041484c(local_8,param_2,local_c);
    return;
  }
  FUN_0041a84c();
  return;
}


