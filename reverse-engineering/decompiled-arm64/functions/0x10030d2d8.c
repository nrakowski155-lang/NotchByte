// rea decompile_all
// name: FUN_10030d2d8
// address: 0x10030d2d8
// body: available
// range: 0x10030d2d8-0x10030d3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10030d2d8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [48];
  
  if (0xffff < param_4) {
    FUN_1002bae20(0x20,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/pmbtoken.c"
                  ,0x1e3);
    return false;
  }
  FUN_1002a2610(auStack_70);
  local_78 = 0;
  puVar2 = auStack_70;
  FUN_1002a2620(puVar2,0);
  if ((int)puVar2 != 0) {
    puVar2 = auStack_70;
    FUN_1002a2ca0(puVar2,"DLEQ BATCH",0xb);
    if ((int)puVar2 != 0) {
      uVar3 = param_3;
      FUN_1002a2980(param_3);
      FUN_1002a29bc(param_3);
      puVar2 = auStack_70;
      FUN_1002a2ca0(puVar2,uVar3,param_3);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_70;
        FUN_1002a2f98(puVar2,(uint)param_4 & 0xffff);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_70;
          FUN_1002a26d8(puVar2,&local_78,&local_80);
          if ((int)puVar2 != 0) {
            uVar3 = *param_1;
            (*(code *)param_1[0x47a])(uVar3,param_2,local_78,local_80);
            bVar1 = (int)uVar3 != 0;
            goto LAB_10030d3d0;
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_10030d3d0:
  FUN_1002a26b0(auStack_70);
  FUN_1002fc508(local_78);
  return bVar1;
}

