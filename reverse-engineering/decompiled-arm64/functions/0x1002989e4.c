// rea decompile_all
// name: FUN_1002989e4
// address: 0x1002989e4
// body: available
// range: 0x1002989e4-0x100298ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002989e4(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  undefined1 auStack_b0 [54];
  byte local_7a [6];
  int local_74;
  ulong local_70;
  long local_68;
  
  uVar6 = (uint)param_3 - 0x1000;
  if ((uVar6 < 5) && ((0x17U >> (ulong)((uint)param_3 & 0x1f) & 1) != 0)) {
    uVar1 = *(undefined4 *)(&DAT_100630060 + (ulong)uVar6 * 4);
    pcVar10 = (code *)(&PTR_FUN_100721020)[uVar6];
    local_68 = (long)(int)param_2;
    if ((int)param_2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      local_70 = param_1;
      do {
        uVar2 = local_70;
        bVar4 = local_70 == param_1;
        puVar7 = &local_70;
        (*pcVar10)(puVar7,&local_74);
        lVar3 = local_68;
        if ((int)puVar7 == 0) {
          FUN_1002bae20(0xc,0,uVar1,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_strex.c"
                        ,0xa8);
          return 0xffffffff;
        }
        if (((uint)param_4 >> 4 & 1) == 0) {
          iVar5 = local_74;
          FUN_100298ff0(local_74,param_4,param_5,param_6,bVar4,local_68 == 0);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          uVar9 = (ulong)(uint)(iVar5 + (int)uVar9);
        }
        else {
          FUN_1002a2680(auStack_b0,local_7a,6);
          puVar8 = auStack_b0;
          FUN_1002a4e40(puVar8,local_74);
          if ((int)puVar8 == 0) {
            FUN_1002bae20(0xc,0,0x44,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_strex.c"
                          ,0xb1);
            return 1;
          }
          puVar8 = auStack_b0;
          FUN_1002a29bc();
          if (puVar8 != (undefined1 *)0x0) {
            lVar11 = 0;
            do {
              uVar6 = (uint)local_7a[lVar11];
              FUN_100298ff0(local_7a[lVar11],param_4,param_5,param_6,uVar2 == param_1 && lVar11 == 0
                            ,lVar3 == 0 && puVar8 == (undefined1 *)0x1);
              if ((int)uVar6 < 0) {
                return 0xffffffff;
              }
              uVar9 = (ulong)(uVar6 + (int)uVar9);
              lVar11 = lVar11 + 1;
              puVar8 = puVar8 + -1;
            } while (puVar8 != (undefined1 *)0x0);
          }
        }
      } while (local_68 != 0);
    }
    return uVar9;
  }
  FUN_10032b678();
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    FUN_10029fe0c();
    if (param_1 == 0) {
      return 0xffffffff;
    }
  }
  uVar9 = param_1;
  FUN_1002987b0(param_1,param_2,param_3);
  FUN_10029e7f0(param_1);
  return uVar9;
}

