
/* ==== FUN_00405aba @ 00405aba ==== 
 * signature: undefined __register FUN_00405aba(undefined4 param_1)
 * body: 00405aba-00405abb
 */

void FUN_00405aba(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026dc(8);
  *puVar1 = DAT_00482038;
  puVar1[1] = param_1;
  DAT_00482038 = puVar1;
  return;
}


