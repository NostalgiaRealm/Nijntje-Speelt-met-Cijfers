
/* ==== FUN_0041fc00 @ 0041fc00 ==== 
 * signature: undefined __register FUN_0041fc00(HGDIOBJ param_1)
 * body: 0041fc00-0041fc12
 */

void FUN_0041fc00(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_00484890)) {
    DeleteObject(param_1);
  }
  return;
}


