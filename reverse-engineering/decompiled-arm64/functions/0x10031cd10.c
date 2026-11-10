// rea decompile_all
// name: FUN_10031cd10
// address: 0x10031cd10
// body: available
// range: 0x10031cd10-0x10031cea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10031cd10(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  undefined1 auStack_78 [8];
  char *local_70;
  undefined8 uStack_68;
  
  plVar4 = (long *)&DAT_10072e3f0;
  FUN_10029d3ec();
  if (plVar4 == (long *)0x0) {
LAB_10031ce5c:
    plVar7 = (long *)0x0;
LAB_10031ce60:
    FUN_10029d030(plVar4,&DAT_10072e3f0);
    FUN_10029d030(plVar7,&DAT_10072e4e8);
    plVar4 = (long *)0x0;
  }
  else {
    uVar5 = param_3;
    FUN_100309a1c();
    if (uVar5 != 0) {
      uVar5 = 0;
      do {
        uVar2 = param_3;
        FUN_100309a68(param_3,uVar5);
        pcVar8 = *(char **)(uVar2 + 8);
        iVar1 = _strncmp(pcVar8,"permitted",9);
        if ((iVar1 == 0) && (pcVar8[9] != '\0')) {
          lVar3 = 10;
          plVar6 = plVar4;
        }
        else {
          iVar1 = _strncmp(pcVar8,"excluded",8);
          if ((iVar1 != 0) || (pcVar8[8] == '\0')) {
            FUN_1002bae20(0x14,0,0x87,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_ncons.c"
                          ,0x8e);
            goto LAB_10031ce5c;
          }
          lVar3 = 9;
          plVar6 = plVar4 + 1;
        }
        local_70 = pcVar8 + lVar3;
        uStack_68 = *(undefined8 *)(uVar2 + 0x10);
        plVar7 = (long *)&DAT_10072e4e8;
        FUN_10029d3ec();
        lVar3 = *plVar7;
        FUN_100319100(lVar3,param_1,param_2,auStack_78,1);
        if (lVar3 == 0) goto LAB_10031ce60;
        lVar3 = *plVar6;
        if (lVar3 == 0) {
          FUN_100309a14();
          *plVar6 = lVar3;
          if (lVar3 == 0) goto LAB_10031ce60;
        }
        FUN_100309f78();
        if (lVar3 == 0) goto LAB_10031ce60;
        uVar5 = uVar5 + 1;
        uVar2 = param_3;
        FUN_100309a1c();
      } while (uVar5 < uVar2);
    }
  }
  return plVar4;
}

