
/* ==== FUN_00405abc @ 00405abc ==== 
 * signature: undefined __register FUN_00405abc(undefined4 param_1)
 * body: 00405abc-00405ada
 */

void FUN_00405abc(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026dc(8);
  *puVar1 = DAT_00482038;
  puVar1[1] = param_1;
  DAT_00482038 = puVar1;
  return;
}


