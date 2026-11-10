// rea decompile_all
// name: FUN_1002da1c0
// address: 0x1002da1c0
// body: available
// range: 0x1002da1c0-0x1002da2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002da1c0(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [72];
  undefined1 auStack_78 [72];
  
  if (*(long *)*param_1 == 0) {
    uVar4 = 0x42;
    uVar5 = 0x238;
  }
  else {
    puVar3 = param_1;
    FUN_1002d9c70(param_1,*param_2);
    if ((int)puVar3 == 0) {
      puVar1 = (undefined1 *)0x0;
      if (param_3 != 0) {
        puVar1 = auStack_78;
      }
      puVar2 = (undefined1 *)0x0;
      if (param_4 != 0) {
        puVar2 = auStack_c0;
      }
      puVar3 = param_1;
      (**(code **)*param_1)(param_1,param_2 + 1,puVar1,puVar2);
      if ((int)puVar3 == 0) {
        return;
      }
      if ((param_3 != 0) &&
         (puVar3 = param_1, FUN_1002dcce8(param_1,param_3,auStack_78), (int)puVar3 == 0)) {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      FUN_1002dcce8(param_1,param_4,auStack_c0);
      return;
    }
    uVar4 = 0x6a;
    uVar5 = 0x23c;
  }
  FUN_1002bae20(0xf,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                ,uVar5);
  return;
}

