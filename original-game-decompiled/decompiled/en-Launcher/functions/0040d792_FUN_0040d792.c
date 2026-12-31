
/* ==== FUN_0040d792 @ 0040d792 ==== 
 * signature: int __register FUN_0040d792(int param_1)
 * body: 0040d792-0040d793
 */

int FUN_0040d792(int param_1)

{
  undefined4 *puVar1;
  
  while (puVar1 = DAT_0048230c, DAT_0048230c != (undefined4 *)0x0) {
    DAT_0048230c = (undefined4 *)*DAT_0048230c;
    param_1 = FUN_004026fc((int)puVar1);
  }
  return param_1;
}


