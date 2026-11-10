// rea decompile_all
// name: FUN_1002b80fc
// address: 0x1002b80fc
// body: available
// range: 0x1002b80fc-0x1002b82eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b80fc(undefined8 param_1,ulong *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  
  iVar3 = (int)auStack_f0;
  iVar1 = (int)auStack_f0;
  if (((param_2 == (ulong *)0x0) || (*param_2 == 0)) || (param_2[2] == 0)) {
    uVar7 = 0x43;
    uVar8 = 0xca;
    goto LAB_1002b827c;
  }
  uVar7 = param_1;
  FUN_1002a2a6c(param_1,auStack_60,0x20000010);
  if ((int)uVar7 != 0) {
    puVar4 = auStack_60;
    FUN_1002a3028(puVar4,1);
    if ((int)puVar4 != 0) {
      puVar4 = auStack_60;
      FUN_1002a2a6c(puVar4,auStack_90,4);
      if ((int)puVar4 != 0) {
        uVar5 = *param_2;
        FUN_1002d9d58(uVar5);
        FUN_1002c811c();
        puVar6 = param_2;
        FUN_1002db550(param_2);
        puVar4 = auStack_90;
        FUN_1002a1480(puVar4,uVar5 & 0xffffffff,puVar6);
        if ((int)puVar4 != 0) {
          if ((param_3 & 1) == 0) {
            puVar4 = auStack_60;
            FUN_1002a2a6c(puVar4,auStack_c0,0xa0000000);
            if ((int)puVar4 != 0) {
              puVar4 = auStack_c0;
              FUN_1002b82ec(puVar4,*param_2);
              if ((int)puVar4 != 0) {
                iVar2 = (int)auStack_60;
                FUN_1002a2778();
                if (iVar2 != 0) goto LAB_1002b81c8;
              }
            }
            uVar7 = 0x81;
            uVar8 = 0xde;
            goto LAB_1002b827c;
          }
LAB_1002b81c8:
          if (((param_3 >> 1 & 1) == 0) && (param_2[1] != 0)) {
            puVar4 = auStack_60;
            FUN_1002a2a6c(puVar4,auStack_c0,0xa0000001);
            if ((int)puVar4 != 0) {
              puVar4 = auStack_c0;
              FUN_1002a2a6c(puVar4,auStack_f0,3);
              if ((((int)puVar4 != 0) && (FUN_1002a2b14(auStack_f0,0), iVar3 != 0)) &&
                 (FUN_1002b8374(auStack_f0,*param_2,param_2[1],*(undefined4 *)((long)param_2 + 0x1c)
                                ,0), iVar1 != 0)) {
                iVar3 = (int)auStack_60;
                FUN_1002a2778();
                if (iVar3 != 0) goto LAB_1002b8234;
              }
            }
            uVar7 = 0x81;
            uVar8 = 0xee;
          }
          else {
LAB_1002b8234:
            FUN_1002a2778();
            if ((int)param_1 != 0) {
              return 1;
            }
            uVar7 = 0x81;
            uVar8 = 0xf4;
          }
          goto LAB_1002b827c;
        }
      }
    }
  }
  uVar7 = 0x81;
  uVar8 = 0xd5;
LAB_1002b827c:
  FUN_1002bae20(0xf,0,uVar7,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                ,uVar8);
  return 0;
}

