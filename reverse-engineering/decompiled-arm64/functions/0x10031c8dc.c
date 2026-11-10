// rea decompile_all
// name: FUN_10031c8dc
// address: 0x10031c8dc
// body: available
// range: 0x10031c8dc-0x10031c987 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031c8dc(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_10031c7b0();
  if (param_2 == (undefined8 *)0x0) {
    FUN_1002bae20(0x14,0,0x72,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_lib.c"
                  ,0x98);
  }
  else {
    puVar1 = (undefined8 *)0x68;
    FUN_1002fc430();
    if (puVar1 != (undefined8 *)0x0) {
      uVar5 = param_2[2];
      uVar4 = param_2[5];
      uVar3 = param_2[4];
      uVar7 = param_2[1];
      uVar6 = *param_2;
      puVar1[3] = param_2[3];
      puVar1[2] = uVar5;
      puVar1[5] = uVar4;
      puVar1[4] = uVar3;
      puVar1[1] = uVar7;
      *puVar1 = uVar6;
      uVar4 = param_2[7];
      uVar3 = param_2[6];
      uVar6 = param_2[9];
      uVar5 = param_2[8];
      uVar8 = param_2[0xb];
      uVar7 = param_2[10];
      puVar1[0xc] = param_2[0xc];
      puVar1[9] = uVar6;
      puVar1[8] = uVar5;
      puVar1[0xb] = uVar8;
      puVar1[10] = uVar7;
      puVar1[7] = uVar4;
      puVar1[6] = uVar3;
      *(undefined4 *)puVar1 = param_1;
      puVar2 = puVar1;
      FUN_10031c730();
      if ((int)puVar2 == 0) {
        FUN_1002fc508(puVar1);
      }
    }
  }
  return;
}

