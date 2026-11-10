// rea decompile_all
// name: FUN_10032a8f0
// address: 0x10032a8f0
// body: available
// range: 0x10032a8f0-0x10032ab4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10032a8f0(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong *puVar8;
  long local_80;
  int local_74;
  undefined8 local_70;
  int local_64;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  undefined1 auStack_30 [8];
  ulong local_28;
  
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if (((int)param_1 != 0) && (local_28 >> 0x1e == 0)) {
    puVar1 = auStack_30;
    FUN_1002a3f78(puVar1,&local_40,0x20000010);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_30;
      FUN_1002a3f78(puVar1,&local_50,0x20000010);
      if ((int)puVar1 != 0) {
        puVar1 = auStack_30;
        FUN_1002a3e98(puVar1,&local_60,&local_64,&local_70,0,&local_74);
        if ((((int)puVar1 != 0) && (local_64 == 3)) && (local_74 == 0)) {
          plVar2 = &local_60;
          FUN_1002a36b8(plVar2,local_70);
          if (((int)plVar2 != 0) && (local_28 == 0)) {
            FUN_10032a768();
            if (plVar2 == (long *)0x0) {
              return (long *)0x0;
            }
            local_80 = local_40;
            plVar3 = plVar2;
            FUN_10029b79c(plVar2,&local_80,lStack_38,&DAT_10072f6b8,0xffffffff,0,0,param_2);
            if (((int)plVar3 < 1) || (local_80 != local_40 + lStack_38)) goto LAB_10032a9f4;
            local_80 = local_50;
            lVar4 = 0;
            FUN_10032789c(0,&local_80,lStack_48);
            plVar2[1] = lVar4;
            if ((lVar4 == 0) || (local_80 != local_50 + lStack_48)) goto LAB_10032a9f4;
            local_80 = local_60;
            lVar4 = 0;
            FUN_100296b5c(0,&local_80,lStack_58);
            plVar2[2] = lVar4;
            if ((lVar4 == 0) || (local_80 != local_60 + lStack_58)) goto LAB_10032a9f4;
            puVar8 = (ulong *)*plVar2;
            uVar5 = *puVar8;
            if (uVar5 == 0) {
LAB_10032aafc:
              if ((puVar8[7] == 0) && (puVar8[8] == 0)) {
LAB_10032ab28:
                if (puVar8[9] == 0) {
                  return plVar2;
                }
                uVar6 = 0x8b;
                uVar7 = 0xe0;
              }
              else {
                uVar6 = 0x8b;
                uVar7 = 0xda;
              }
            }
            else {
              FUN_100297af0();
              if (uVar5 < 3) {
                if (uVar5 == 0) {
                  puVar8 = (ulong *)*plVar2;
                  goto LAB_10032aafc;
                }
                if (uVar5 == 2) {
                  return plVar2;
                }
                puVar8 = (ulong *)*plVar2;
                goto LAB_10032ab28;
              }
              uVar6 = 0x8c;
              uVar7 = 0xd2;
            }
            FUN_1002bae20(0xb,0,uVar6,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_x509.c"
                          ,uVar7);
LAB_10032a9f4:
            FUN_10032a7b4(plVar2);
            return (long *)0x0;
          }
        }
        uVar6 = 0xab;
        goto LAB_10032aa18;
      }
    }
  }
  uVar6 = 0x99;
LAB_10032aa18:
  FUN_1002bae20(0xc,0,0x6d,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_x509.c"
                ,uVar6);
  return (long *)0x0;
}

