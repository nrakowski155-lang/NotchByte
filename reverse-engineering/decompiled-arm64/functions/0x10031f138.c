// rea decompile_all
// name: FUN_10031f138
// address: 0x10031f138
// body: available
// range: 0x10031f138-0x10031f25b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10031f138(undefined8 *param_1,undefined8 *param_2,size_t param_3,int param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  lVar6 = *param_5;
  if (param_1 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
    if (param_4 != 0) goto LAB_10031f174;
LAB_10031f1c0:
    if ((param_3 != 0) && (pvVar3 = _memchr(param_2,0,param_3), pvVar3 != (void *)0x0)) {
      FUN_1002bae20(0x14,0,0xa3,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                    ,0x68);
      goto LAB_10031f1f4;
    }
    FUN_1002fca6c(param_2,param_3);
    puVar5 = param_2;
    if (param_2 == (undefined8 *)0x0) {
      param_2 = (undefined8 *)0x0;
      goto joined_r0x00010031f254;
    }
  }
  else {
    FUN_1002fc6e0();
    puVar4 = param_1;
    if (param_1 == (undefined8 *)0x0) {
LAB_10031f1f4:
      param_2 = (undefined8 *)0x0;
      puVar5 = (undefined8 *)0x0;
      goto joined_r0x00010031f254;
    }
    if (param_4 == 0) goto LAB_10031f1c0;
LAB_10031f174:
    param_2 = param_1;
    puVar5 = (undefined8 *)0x0;
  }
  FUN_1002ad1ac();
  if (param_2 != (undefined8 *)0x0) {
    if (*param_5 == 0) {
      puVar1 = param_2;
      FUN_100309a14();
      *param_5 = (long)puVar1;
      if (puVar1 == (undefined8 *)0x0) goto joined_r0x00010031f254;
    }
    *param_2 = 0;
    param_2[1] = puVar4;
    param_2[2] = puVar5;
    lVar2 = *param_5;
    FUN_100309f78(lVar2,param_2);
    if (lVar2 != 0) {
      return 1;
    }
  }
joined_r0x00010031f254:
  if (lVar6 == 0) {
    FUN_100309ab4(*param_5);
    *param_5 = 0;
  }
  FUN_1002fc508(param_2);
  FUN_1002fc508(puVar4);
  FUN_1002fc508(puVar5);
  return 0;
}

