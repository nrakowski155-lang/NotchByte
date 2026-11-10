// rea decompile_all
// name: FUN_1002bc464
// address: 0x1002bc464
// body: available
// range: 0x1002bc464-0x1002bc60f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002bc464(undefined1 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 local_50;
  long lStack_48;
  
  puVar1 = &local_50;
  puVar2 = &local_50;
  puVar3 = &local_50;
  puVar5 = &local_50;
  if (param_4 < 0) {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                  ,0xfa);
LAB_1002bc5f0:
    puVar6 = (undefined1 *)0x0;
  }
  else {
    local_50 = *param_3;
    puVar6 = param_1;
    lStack_48 = param_4;
    FUN_1002bb450();
    iVar7 = (int)param_1;
    if (puVar6 == (undefined1 *)0x0) {
LAB_1002bc588:
      FUN_1002ba7d0();
      local_50 = *param_3;
      lStack_48 = param_4;
      FUN_1002bc2f0();
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined1 *)0x0;
      }
      puVar6 = (undefined1 *)puVar5;
      if (*(int *)((long)puVar5 + 4) != iVar7) {
        FUN_1002bae20(6,0,0x67,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                      ,0x10b);
        FUN_1002bb478(puVar5);
        goto LAB_1002bc5f0;
      }
    }
    else {
      if (iVar7 != 6) {
        if (iVar7 == 0x74) {
          FUN_1002b74a4();
          if ((puVar2 != (undefined8 *)0x0) &&
             (puVar4 = puVar6, FUN_1002bbaa8(puVar6,puVar2), (int)puVar4 != 0)) goto LAB_1002bc5b0;
          FUN_1002b59b0(puVar2);
        }
        else if (iVar7 == 0x198) {
          FUN_1002b79f0(&local_50,0);
          if ((puVar1 != (undefined8 *)0x0) &&
             (puVar4 = puVar6, FUN_1002bbc00(puVar6,puVar1), (int)puVar4 != 0)) goto LAB_1002bc5b0;
          FUN_1002db20c(puVar1);
        }
        else {
          FUN_1002bae20(6,0,0x7f,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                        ,0xee);
        }
LAB_1002bc580:
        FUN_1002bb478(puVar6);
        goto LAB_1002bc588;
      }
      FUN_100306b20();
      if ((puVar3 == (undefined8 *)0x0) ||
         (puVar4 = puVar6, FUN_1002bb950(puVar6,puVar3), (int)puVar4 == 0)) {
        FUN_1002ed5a0(puVar3);
        goto LAB_1002bc580;
      }
    }
LAB_1002bc5b0:
    if (param_2 != (undefined8 *)0x0) {
      FUN_1002bb478(*param_2);
      *param_2 = puVar6;
    }
    *param_3 = local_50;
  }
  return puVar6;
}

