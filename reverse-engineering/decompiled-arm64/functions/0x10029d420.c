// rea decompile_all
// name: FUN_10029d420
// address: 0x10029d420
// body: available
// range: 0x10029d420-0x10029d643 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029d420(long *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  
  bVar1 = *param_2;
  bVar6 = true;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (*(long *)(param_2 + 8) != 0) {
        FUN_10029d644();
        iVar2 = (int)param_1;
        goto joined_r0x00010029d514;
      }
      goto LAB_10029d51c;
    }
    if (bVar1 != 1) {
      return 1;
    }
    if (*(long *)(param_2 + 0x18) == 0) {
      pcVar5 = (code *)0x0;
LAB_10029d564:
      bVar6 = true;
    }
    else {
      pcVar5 = *(code **)(*(long *)(param_2 + 0x18) + 0x10);
      if (pcVar5 == (code *)0x0) goto LAB_10029d564;
      iVar2 = 0;
      (*pcVar5)(0,param_1,param_2,0);
      if (iVar2 == 0) goto LAB_10029d5fc;
      bVar6 = false;
      if (iVar2 == 2) {
        return 1;
      }
    }
    lVar3 = *(long *)(param_2 + 0x20);
    FUN_1002fc488();
    *param_1 = lVar3;
    if (lVar3 == 0) {
      return 0;
    }
    FUN_10029db3c(param_1,param_2);
    FUN_10029dba8(param_1,param_2);
    if (0 < *(long *)(param_2 + 0x10)) {
      lVar7 = 0;
      lVar3 = *(long *)(param_2 + 8);
      do {
        plVar4 = param_1;
        FUN_10029dd98(param_1,lVar3);
        iVar2 = (int)plVar4;
        FUN_10029d644();
        if (iVar2 == 0) {
          FUN_10029d054(param_1,param_2);
          return 0;
        }
        lVar3 = lVar3 + 0x20;
        lVar7 = lVar7 + 1;
      } while (lVar7 < *(long *)(param_2 + 0x10));
    }
    if (bVar6) {
      return 1;
    }
  }
  else {
    if (bVar1 != 2) {
      if (bVar1 != 5) {
        if (bVar1 != 4) {
          return 1;
        }
        if (*(undefined8 **)(param_2 + 0x18) == (undefined8 *)0x0) {
          return 1;
        }
        pcVar5 = (code *)**(undefined8 **)(param_2 + 0x18);
        if (pcVar5 == (code *)0x0) {
          return 1;
        }
        (*pcVar5)(param_1,param_2);
        iVar2 = (int)param_1;
        goto joined_r0x00010029d514;
      }
LAB_10029d51c:
      FUN_10029d6f8(param_1,param_2);
      iVar2 = (int)param_1;
joined_r0x00010029d514:
      if (iVar2 == 0) {
        return 0;
      }
      return 1;
    }
    if (*(long *)(param_2 + 0x18) == 0) {
      pcVar5 = (code *)0x0;
    }
    else {
      pcVar5 = *(code **)(*(long *)(param_2 + 0x18) + 0x10);
      if (pcVar5 != (code *)0x0) {
        iVar2 = 0;
        (*pcVar5)(0,param_1,param_2,0);
        if (iVar2 == 0) goto LAB_10029d5fc;
        bVar6 = false;
        if (iVar2 == 2) {
          return 1;
        }
      }
    }
    lVar3 = *(long *)(param_2 + 0x20);
    FUN_1002fc488();
    *param_1 = lVar3;
    if (lVar3 == 0) {
      return 0;
    }
    FUN_10029db28(param_1,0xffffffff,param_2);
    if (bVar6) {
      return 1;
    }
  }
  iVar2 = 1;
  (*pcVar5)(1,param_1,param_2,0);
  if (iVar2 != 0) {
    return 1;
  }
  FUN_10029d054(param_1,param_2);
LAB_10029d5fc:
  FUN_1002bae20(0xc,0,0x65,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/tasn_new.c"
                ,0xb5);
  return 0;
}

