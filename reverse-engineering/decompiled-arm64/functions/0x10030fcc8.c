// rea decompile_all
// name: FUN_10030fcc8
// address: 0x10030fcc8
// body: available
// range: 0x10030fcc8-0x10030fda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030fcc8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar5 = param_1[0x29cc];
  if ((uVar5 == 6) || (*(ulong *)(*param_1 + 0x48) <= uVar5)) {
    uVar3 = 0x6b;
    uVar4 = 0x1d5;
  }
  else {
    puVar1 = &local_40;
    local_40 = param_2;
    uStack_38 = param_3;
    FUN_1002a38c8(puVar1,&local_44);
    if ((int)puVar1 != 0) {
      plVar2 = param_1 + uVar5 * 0x6f7 + 3;
      (**(code **)(*param_1 + 0x18))(plVar2,local_40,uStack_38);
      if ((int)plVar2 != 0) {
        *(undefined4 *)(param_1 + uVar5 * 0x6f7 + 2) = local_44;
        param_1[0x29cc] = param_1[0x29cc] + 1;
        return 1;
      }
    }
    uVar3 = 0x69;
    uVar4 = 0x1e0;
  }
  FUN_1002bae20(0x20,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar4);
  return 0;
}

