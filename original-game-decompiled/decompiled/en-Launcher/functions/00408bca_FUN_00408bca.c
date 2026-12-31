
/* ==== FUN_00408bca @ 00408bca ==== 
 * signature: undefined __register FUN_00408bca(undefined * param_1)
 * body: 00408bca-00408bcb
 */

void FUN_00408bca(undefined *param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404688(param_1);
  GetFileAttributesA(lpFileName);
  return;
}


