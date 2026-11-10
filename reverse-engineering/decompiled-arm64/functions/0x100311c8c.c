// rea decompile_all
// name: FUN_100311c8c
// address: 0x100311c8c
// body: available
// range: 0x100311c8c-0x100311daf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100311c8c(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined1 auStack_60 [48];
  
  if (0xffff < param_3) {
    FUN_1002bae20(0x20,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x146);
    return false;
  }
  FUN_1002a2610(auStack_60);
  local_68 = 0;
  puVar4 = auStack_60;
  FUN_1002a2620(puVar4,0);
  if ((int)puVar4 != 0) {
    puVar4 = auStack_60;
    FUN_1002a2ca0(puVar4,"DLEQ BATCH",0xb);
    if ((int)puVar4 != 0) {
      uVar5 = param_2;
      FUN_1002a2980(param_2);
      FUN_1002a29bc(param_2);
      puVar4 = auStack_60;
      FUN_1002a2ca0(puVar4,uVar5,param_2);
      if ((int)puVar4 != 0) {
        puVar4 = auStack_60;
        FUN_1002a2f98(puVar4,(uint)param_3 & 0xffff);
        if ((int)puVar4 != 0) {
          puVar4 = auStack_60;
          FUN_1002a26d8(puVar4,&local_68,local_70);
          puVar1 = PTR_FUN_1007727b8;
          iVar3 = (int)puVar4;
          if (iVar3 != 0) {
            (*(code *)PTR_FUN_1007727a8)();
            (*(code *)puVar1)();
            bVar2 = iVar3 != 0;
            goto LAB_100311d88;
          }
        }
      }
    }
  }
  bVar2 = false;
LAB_100311d88:
  FUN_1002a26b0(auStack_60);
  FUN_1002fc508(local_68);
  return bVar2;
}

