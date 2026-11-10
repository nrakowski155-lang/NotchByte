// rea decompile_all
// name: FUN_10031dc94
// address: 0x10031dc94
// body: available
// range: 0x10031dc94-0x10031df93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031dd80 to 0x10031df94 FUN_10031df94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031dc94(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_68;
  
  uVar2 = param_2;
  FUN_10031c85c();
  if (uVar2 == 0) {
    FUN_10031df94(param_1,param_2,param_3,param_4,0);
    return param_1;
  }
  uVar8 = param_2;
  FUN_10032403c();
  uVar9 = uVar8;
  FUN_10029a454();
  local_68 = uVar9;
  FUN_10029a43c(uVar8);
  lVar3 = 0;
  FUN_10029ae54(0,&local_68,(long)(int)uVar8,*(undefined8 *)(uVar2 + 8));
  if (lVar3 == 0) {
    FUN_10031df94(param_1,param_2,param_3,param_4,1);
    return param_1;
  }
  if (*(code **)(uVar2 + 0x30) == (code *)0x0) {
    if (*(code **)(uVar2 + 0x40) == (code *)0x0) {
      if (*(code **)(uVar2 + 0x50) == (code *)0x0) {
        FUN_1002bae20(0x14,0,0x93,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_prn.c"
                      ,0x8a);
        uVar9 = 0;
        goto LAB_10031df30;
      }
      uVar4 = uVar2;
      (**(code **)(uVar2 + 0x50))(uVar2,lVar3,param_1,param_4);
      uVar8 = 0;
      uVar9 = uVar8;
      if ((int)uVar4 == 0) {
        uVar7 = 0;
        goto LAB_10031df38;
      }
      uVar8 = 0;
    }
    else {
      uVar8 = uVar2;
      (**(code **)(uVar2 + 0x40))(uVar2,lVar3,0);
      if (uVar8 == 0) {
        uVar9 = 0;
        goto LAB_10031df34;
      }
      uVar1 = *(uint *)(uVar2 + 4);
      if (((uVar1 >> 2 & 1) == 0) || (uVar9 = uVar8, FUN_100309a1c(), uVar9 == 0)) {
        FUN_1002a0bec(param_1,"%*s");
        uVar9 = uVar8;
        FUN_100309a1c();
        if (uVar9 == 0) {
          FUN_10029eb00(param_1,"<EMPTY>\n");
        }
      }
      uVar9 = uVar8;
      FUN_100309a1c();
      if (uVar9 != 0) {
        uVar9 = 0;
        do {
          pcVar5 = "%*s";
          if ((uVar1 >> 2 & 1) == 0) {
            if (uVar9 != 0) {
              pcVar5 = ", ";
              goto LAB_10031de60;
            }
          }
          else {
LAB_10031de60:
            FUN_1002a0bec(param_1,pcVar5);
          }
          uVar4 = uVar8;
          FUN_100309a68(uVar8,uVar9);
          lVar6 = *(long *)(uVar4 + 0x10);
          if ((*(long *)(uVar4 + 8) == 0) ||
             (lVar6 = *(long *)(uVar4 + 8), *(long *)(uVar4 + 0x10) == 0)) {
            FUN_10029eb00(param_1,lVar6);
          }
          else {
            FUN_1002a0bec(param_1,"%s:%s");
          }
          if ((uVar1 >> 2 & 1) != 0) {
            FUN_10029eb00(param_1,"\n");
          }
          uVar9 = uVar9 + 1;
          uVar4 = uVar8;
          FUN_100309a1c();
        } while (uVar9 < uVar4);
      }
      uVar9 = 0;
    }
  }
  else {
    uVar9 = uVar2;
    (**(code **)(uVar2 + 0x30))(uVar2,lVar3);
    if (uVar9 == 0) {
LAB_10031df30:
      uVar8 = 0;
LAB_10031df34:
      uVar7 = 0;
      goto LAB_10031df38;
    }
    FUN_1002a0bec(param_1,"%*s%s");
    uVar8 = 0;
  }
  uVar7 = 1;
LAB_10031df38:
  FUN_100309ae4(uVar8,FUN_10031e250,FUN_10031f274);
  FUN_1002fc508(uVar9);
  FUN_10029d030(lVar3,*(undefined8 *)(uVar2 + 8));
  return uVar7;
}

