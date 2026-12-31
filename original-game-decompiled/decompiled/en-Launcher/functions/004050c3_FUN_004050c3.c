
/* ==== FUN_004050c3 @ 004050c3 ==== 
 * signature: undefined4 * __register FUN_004050c3(int param_1, char * param_2)
 * body: 004050c3-004050c3
 */

undefined4 * FUN_004050c3(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004026dc(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00404c44(puVar1,param_2);
  }
  return puVar1;
}


