
/* ==== FUN_0041d3b8 @ 0041d3b8 ==== 
 * signature: undefined __register FUN_0041d3b8(DWORD param_1)
 * body: 0041d3b8-0041d3d1
 */

void FUN_0041d3b8(DWORD param_1)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObject(DAT_00484854,param_1);
  if (DVar1 == 0) {
    FUN_0041d3ac();
  }
  return;
}


