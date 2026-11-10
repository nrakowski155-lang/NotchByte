// rea decompile_all
// name: FUN_100301f10
// address: 0x100301f10
// body: available
// range: 0x100301f10-0x10030213b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100301f10(long param_1,long param_2,long param_3,ulong param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [48];
  undefined8 local_60 [4];
  
  puVar9 = &local_c0;
  puVar2 = auStack_90;
  FUN_1002a2620(puVar2,0x800);
  if ((int)puVar2 == 0) {
    return (undefined1 *)0x0;
  }
  local_98 = 0;
  if (((param_1 == 0) && (param_2 == 0)) && (param_5 == 0x40)) {
    puVar2 = auStack_90;
    FUN_100301468(puVar2,0,FUN_100301a08,0,param_3);
    if ((int)puVar2 != 0) {
LAB_100301f80:
      puVar2 = auStack_90;
      FUN_1002a26d8(puVar2,&local_98,local_60);
      if ((int)puVar2 != 0) {
        local_c0 = local_98;
        uStack_b8 = local_60[0];
        FUN_100301c18(&local_c0);
        goto LAB_1003020a8;
      }
    }
  }
  else if ((((param_1 == 0) || (param_2 == 0)) ||
           ((param_3 != 0 || ((param_4 == 0 || (param_5 != 0x1c2)))))) ||
          (lVar3 = param_2, FUN_1002bb86c(), (int)lVar3 != 6)) {
    FUN_1002bae20(0x12,0,0x42,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs7/pkcs7_x509.c"
                  ,0x1fb);
  }
  else {
    lVar3 = param_2;
    FUN_1002bb82c();
    lVar4 = (long)(int)lVar3;
    local_b0 = param_1;
    FUN_1002fc430();
    local_a0 = 0;
    local_a8 = lVar4;
    if (lVar4 != 0) {
      lVar5 = 0x1000;
      FUN_1002fc430();
      if (lVar5 != 0) {
        puVar6 = local_60;
        FUN_1002d8004(puVar6);
        FUN_1002d869c();
        puVar7 = local_60;
        FUN_1002d8cec(puVar7,0,puVar6,0,param_2);
        iVar1 = (int)puVar7;
        while (iVar1 != 0) {
          uVar8 = param_4;
          FUN_10029e8b0(param_4,lVar5,0x1000);
          if ((int)uVar8 == 0) {
            puVar6 = local_60;
            local_a0 = (long)(int)lVar3;
            FUN_1002d8ebc(puVar6,lVar4,&local_a0);
            FUN_1002d8038(local_60);
            FUN_1002fc508(lVar5);
            lVar4 = local_a8;
            if ((int)puVar6 == 0) goto LAB_10030207c;
            puVar2 = auStack_90;
            FUN_100301468(puVar2,FUN_10030213c,0,FUN_100302194,&local_b0);
            lVar4 = local_a8;
            if ((int)puVar2 == 0) goto LAB_10030207c;
            FUN_1002fc508(local_a8);
            goto LAB_100301f80;
          }
          if ((int)uVar8 < 0) break;
          puVar6 = local_60;
          FUN_1002d8e34(puVar6,lVar5,uVar8 & 0xffffffff);
          iVar1 = (int)puVar6;
        }
        FUN_1002d8038(local_60);
        FUN_1002fc508(lVar5);
      }
    }
LAB_10030207c:
    FUN_1002fc508(lVar4);
  }
  puVar9 = (undefined8 *)0x0;
LAB_1003020a8:
  FUN_1002a26b0(auStack_90);
  FUN_1002fc508(local_98);
  return (undefined1 *)puVar9;
}

