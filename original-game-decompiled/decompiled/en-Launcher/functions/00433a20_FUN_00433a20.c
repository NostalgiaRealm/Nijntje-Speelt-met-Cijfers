
/* ==== FUN_00433a20 @ 00433a20 ==== 
 * signature: undefined __register FUN_00433a20(char * param_1)
 * body: 00433a20-00433a32
 */

void FUN_00433a20(char *param_1)

{
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    return;
  }
  if (*param_1 == '\x01') {
    *param_1 = '\0';
  }
  return;
}


