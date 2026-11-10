// rea decompile_all
// name: FUN_1002d796c
// address: 0x1002d796c
// body: available
// range: 0x1002d796c-0x1002d7b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d796c(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar3 = param_1;
  FUN_1002d7348();
  if ((int)puVar3 == 0) {
    return 0;
  }
  FUN_1002c8e3c();
  if (puVar3 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
    puVar4 = (undefined8 *)0x0;
LAB_1002d7a1c:
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar6 = (undefined8 *)param_1[4];
    puVar7 = puVar3;
    puVar4 = puVar6;
    if ((puVar6 == (undefined8 *)0x0) &&
       (FUN_1002c7d78(), puVar4 = puVar7, puVar7 == (undefined8 *)0x0)) {
      puVar5 = (undefined8 *)0x0;
      goto LAB_1002d7a1c;
    }
    puVar5 = (undefined8 *)param_1[3];
    if (((undefined8 *)param_1[3] == (undefined8 *)0x0) &&
       (FUN_1002c7d78(), puVar5 = puVar7, puVar7 == (undefined8 *)0x0)) goto LAB_1002d7a1c;
    puVar7 = param_1 + 0x1f;
    FUN_1002ceb84(puVar7,param_1 + 6,*param_1,puVar3);
    if ((int)puVar7 == 0) goto LAB_1002d7a1c;
    if (puVar6 == (undefined8 *)0x0) {
      if (param_1[2] == 0) {
        FUN_1002c7d78();
        if (puVar7 != (undefined8 *)0x0) {
          uVar1 = *(uint *)(param_1 + 5);
          if (uVar1 == 0) {
LAB_1002d7aec:
            puVar6 = puVar7;
            FUN_1002d2230(puVar7,*param_1);
            iVar2 = (int)puVar6;
          }
          else {
            iVar2 = (int)*param_1;
            FUN_1002c808c();
            if (iVar2 - 1U <= uVar1) goto LAB_1002d7aec;
            puVar6 = puVar7;
            FUN_1002d22c0(puVar7,*(undefined4 *)(param_1 + 5));
            iVar2 = (int)puVar6;
          }
          if (iVar2 != 0) {
            puVar6 = puVar4;
            FUN_1002d1bd8(puVar4,1,puVar7);
            iVar2 = (int)puVar6;
            goto joined_r0x0001002d7b0c;
          }
        }
      }
      else {
        puVar6 = puVar4;
        FUN_1002d1bd8(puVar4,1);
        puVar7 = (undefined8 *)0x0;
        iVar2 = (int)puVar6;
joined_r0x0001002d7b0c:
        if (iVar2 != 0) goto LAB_1002d79e4;
      }
    }
    else {
      puVar7 = (undefined8 *)0x0;
LAB_1002d79e4:
      puVar6 = puVar5;
      FUN_1002cb520(puVar5,param_1[1],puVar4,*param_1,puVar3,param_1[0x1f]);
      if ((int)puVar6 != 0) {
        param_1[3] = puVar5;
        param_1[4] = puVar4;
        uVar8 = 1;
        goto LAB_1002d7a50;
      }
    }
  }
  FUN_1002bae20(5,0,3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/dh/dh.c"
                ,0x11a);
  if (param_1[3] == 0) {
    FUN_1002c7db4(puVar5);
  }
  uVar8 = 0;
LAB_1002d7a50:
  if (param_1[4] == 0) {
    FUN_1002c7db4(puVar4);
  }
  FUN_1002c7db4(puVar7);
  FUN_1002c8e64(puVar3);
  return uVar8;
}

