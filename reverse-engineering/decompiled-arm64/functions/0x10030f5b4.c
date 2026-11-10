// rea decompile_all
// name: FUN_10030f5b4
// address: 0x10030f5b4
// body: available
// range: 0x10030f5b4-0x10030f693 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10030f5b4(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar6 = param_1[0x14c];
  if ((uVar6 == 6) || (*(ulong *)(*param_1 + 0x48) <= uVar6)) {
    uVar3 = 0x6b;
    uVar4 = 0xe5;
  }
  else {
    puVar1 = &local_40;
    local_40 = param_3;
    uStack_38 = param_4;
    FUN_1002a38c8(puVar1,&local_44);
    if ((int)puVar1 != 0) {
      plVar2 = param_1 + uVar6 * 0x37 + 3;
      (**(code **)(*param_1 + 0x10))(plVar2,local_40,uStack_38);
      if ((int)plVar2 != 0) {
        *(undefined4 *)(param_1 + uVar6 * 0x37 + 2) = local_44;
        lVar5 = param_1[0x14c];
        *param_2 = lVar5;
        param_1[0x14c] = lVar5 + 1;
        return 1;
      }
    }
    uVar3 = 0x69;
    uVar4 = 0xf0;
  }
  FUN_1002bae20(0x20,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar4);
  return 0;
}

