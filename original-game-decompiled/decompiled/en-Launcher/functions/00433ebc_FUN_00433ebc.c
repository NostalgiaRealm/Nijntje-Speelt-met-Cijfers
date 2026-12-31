
/* ==== FUN_00433ebc @ 00433ebc ==== 
 * signature: undefined1 __register FUN_00433ebc(undefined4 * param_1, int param_2, int * param_3)
 * body: 00433ebc-00433eec
 */

undefined1 FUN_00433ebc(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  *param_3 = 0;
  while( true ) {
    if ((int)param_1[2] <= *param_3) {
      return 0;
    }
    iVar1 = FUN_00417a10(param_1,*param_3);
    if (param_2 == *(int *)(iVar1 + 4)) break;
    *param_3 = *param_3 + 1;
  }
  return 1;
}


