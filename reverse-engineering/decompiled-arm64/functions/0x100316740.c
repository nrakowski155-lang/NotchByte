// rea decompile_all
// name: FUN_100316740
// address: 0x100316740
// body: available
// range: 0x100316740-0x1003168d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003168d4 to 0x10032f898 FUN_10032f898 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100316740(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 local_40;
  int local_34;
  long local_30;
  long local_28;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  FUN_1002bbfe8(uVar2,&local_28);
  if ((int)uVar2 != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    FUN_1002c02d0(uVar2,&local_30);
    if ((int)uVar2 == 0) {
      return 0;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    FUN_1002c0240(uVar2,&local_34);
    if ((int)uVar2 == 0) {
      return 0;
    }
    if ((local_28 == local_30) && (lVar3 = local_28, FUN_1002d7fdc(), (int)lVar3 - 0x2a0U < 3)) {
      lVar3 = local_28;
      FUN_1002d7ff4();
      iVar1 = (int)lVar3;
      if ((local_34 == -1) || (iVar1 = local_34, local_34 == (int)lVar3)) {
        local_34 = iVar1;
        local_40 = 0;
        puVar4 = &DAT_10072ca68;
        FUN_10029d3ec();
        if (puVar4 != (undefined *)0x0) {
          if (local_34 == 0x14) {
                    /* WARNING: Subroutine does not return */
            FUN_10032f898();
          }
          puVar5 = puVar4;
          FUN_10029d83c();
          *(undefined **)(puVar4 + 0x10) = puVar5;
          if (((puVar5 != (undefined *)0x0) && (FUN_10029788c(), (int)puVar5 != 0)) &&
             (puVar5 = puVar4, FUN_1003168d8(puVar4,local_28), (int)puVar5 != 0)) {
            puVar5 = puVar4 + 8;
            FUN_100316928(puVar5,local_30);
            if (((int)puVar5 != 0) &&
               (puVar5 = puVar4, FUN_10029a494(puVar4,&DAT_10072ca68,&local_40),
               puVar5 != (undefined *)0x0)) {
              uVar2 = 0x390;
              FUN_1002fd1c0(0x390);
              FUN_1003278dc(param_2,uVar2,0x10,local_40);
              if ((int)param_2 != 0) {
                local_40 = 0;
                uVar2 = 1;
                goto LAB_1003168b8;
              }
            }
          }
        }
        uVar2 = 0;
LAB_1003168b8:
        FUN_10029d030(puVar4,&DAT_10072ca68);
        FUN_10029a2d0(local_40);
        return uVar2;
      }
      uVar2 = 0xd3;
    }
    else {
      uVar2 = 0xcc;
    }
    FUN_1002bae20(0xb,0,0x70,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/rsa_pss.c"
                  ,uVar2);
  }
  return 0;
}

