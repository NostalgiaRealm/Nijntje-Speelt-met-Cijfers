
/* ==== FUN_00451ccc @ 00451ccc ==== 
 * signature: undefined __register FUN_00451ccc(int * param_1, int * param_2, DWORD param_3)
 * body: 00451ccc-00451cff
 */

void FUN_00451ccc(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  DWORD extraout_ECX;
  
  if (((param_2[2] == 0) && (param_1[0x92] != 0)) &&
     (bVar1 = FUN_00449b1c(param_1[0x92]), param_3 = extraout_ECX, bVar1)) {
    return;
  }
  FUN_0043b6fc(param_1,param_2,param_3);
  return;
}


