// rea decompile_all
// name: FUN_1002b79f0
// address: 0x1002b79f0
// body: available
// range: 0x1002b79f0-0x1002b7cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002b79f0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte **ppbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  char local_79;
  byte *local_78;
  long local_70;
  undefined1 auStack_68 [8];
  long local_60;
  long local_58;
  long local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_1002a3ec4(param_1,auStack_40,0x20000010);
  if ((int)param_1 == 0) {
LAB_1002b7ab4:
    FUN_1002bae20(0xf,0,0x80,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                  ,0x5c);
    return (undefined1 *)0x0;
  }
  puVar6 = auStack_40;
  FUN_1002a4068(puVar6,&local_58);
  if (((int)puVar6 == 0) || (local_58 != 1)) goto LAB_1002b7ab4;
  puVar6 = auStack_40;
  FUN_1002a3ec4(puVar6,&local_50,4);
  if ((int)puVar6 == 0) goto LAB_1002b7ab4;
  puVar6 = auStack_40;
  FUN_1002a3f80(puVar6,0xa0000000);
  if ((int)puVar6 == 0) {
    if (param_2 == (undefined1 *)0x0) {
      uVar4 = 0x72;
      uVar5 = 0x7f;
      goto LAB_1002b7c28;
    }
LAB_1002b7af0:
    FUN_1002db108();
    if ((puVar6 != (undefined1 *)0x0) &&
       (puVar2 = puVar6, FUN_1002db33c(puVar6,param_2), (int)puVar2 != 0)) {
      lVar7 = local_50;
      FUN_1002c861c(local_50,uStack_48,0);
      puVar2 = param_2;
      FUN_1002d9eb8();
      *(undefined1 **)(puVar6 + 8) = puVar2;
      if ((lVar7 == 0) ||
         ((puVar2 == (undefined1 *)0x0 ||
          (puVar2 = puVar6, FUN_1002db470(puVar6,lVar7), (int)puVar2 == 0)))) goto LAB_1002b7c34;
      puVar2 = auStack_40;
      FUN_1002a3f80(puVar2,0xa0000001);
      if ((int)puVar2 == 0) {
        FUN_1002daa94(param_2,*(long *)(puVar6 + 8) + 8,*(long *)(puVar6 + 0x10) + 0x18);
        if ((int)param_2 == 0) goto LAB_1002b7c34;
        *(uint *)(puVar6 + 0x18) = *(uint *)(puVar6 + 0x18) | 2;
LAB_1002b7c88:
        if (local_38 == 0) {
          puVar2 = puVar6;
          FUN_1002db5c0();
          if ((int)puVar2 != 0) {
            FUN_1002c7db4(lVar7);
            return puVar6;
          }
          goto LAB_1002b7c34;
        }
        uVar4 = 0xb5;
      }
      else {
        puVar2 = auStack_40;
        FUN_1002a3ec4(puVar2,auStack_68,0xa0000001);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_68;
          FUN_1002a3ec4(puVar2,&local_78,3);
          if ((int)puVar2 != 0) {
            ppbVar3 = &local_78;
            FUN_1002a37e8(ppbVar3,&local_79);
            if (((((int)ppbVar3 != 0) && (local_79 == '\0')) && (local_70 != 0)) &&
               ((FUN_1002dd198(param_2,*(undefined8 *)(puVar6 + 8),local_78,local_70,0),
                (int)param_2 != 0 && (local_60 == 0)))) {
              *(uint *)(puVar6 + 0x1c) = *local_78 & 0xfe;
              goto LAB_1002b7c88;
            }
          }
        }
        uVar4 = 0xa1;
      }
      FUN_1002bae20(0xf,0,0x80,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                    ,uVar4);
      goto LAB_1002b7c34;
    }
  }
  else {
    puVar6 = auStack_40;
    FUN_1002a3ec4(puVar6,auStack_68,0xa0000000);
    if ((int)puVar6 == 0) {
      uVar4 = 0x80;
      uVar5 = 0x6a;
LAB_1002b7c28:
      FUN_1002bae20(0xf,0,uVar4,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                    ,uVar5);
    }
    else {
      puVar6 = auStack_68;
      FUN_1002b7cc8();
      if (puVar6 != (undefined1 *)0x0) {
        puVar2 = puVar6;
        if ((param_2 == (undefined1 *)0x0) ||
           (puVar1 = param_2, FUN_1002d9c70(param_2,puVar6,0), puVar6 = puVar1, puVar2 = param_2,
           (int)puVar1 == 0)) {
          param_2 = puVar2;
          if (local_60 == 0) goto LAB_1002b7af0;
          uVar4 = 0x80;
          uVar5 = 0x79;
        }
        else {
          uVar4 = 0x82;
          uVar5 = 0x75;
        }
        goto LAB_1002b7c28;
      }
    }
    puVar6 = (undefined1 *)0x0;
  }
  lVar7 = 0;
LAB_1002b7c34:
  FUN_1002db20c(puVar6);
  FUN_1002c7db4(lVar7);
  return (undefined1 *)0x0;
}

