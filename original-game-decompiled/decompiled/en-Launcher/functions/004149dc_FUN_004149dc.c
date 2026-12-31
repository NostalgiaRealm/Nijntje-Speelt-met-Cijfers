
/* ==== FUN_004149dc @ 004149dc ==== 
 * signature: undefined __register FUN_004149dc(int * param_1, undefined4 * param_2, LPCSTR param_3)
 * body: 004149dc-00414a07
 */

void FUN_004149dc(int *param_1,undefined4 *param_2,LPCSTR param_3)

{
  char cVar1;
  
  cVar1 = **(char **)*param_2;
  if (cVar1 == '\x05') {
    FUN_004148fc(param_1,param_2,(undefined4 *)param_3);
    return;
  }
  if (cVar1 == '\n') {
    FUN_00414944(param_1,(int)param_2,(undefined4 *)param_3);
    return;
  }
  if (cVar1 == '\v') {
    FUN_00414984(param_1,param_2,param_3);
  }
  return;
}


