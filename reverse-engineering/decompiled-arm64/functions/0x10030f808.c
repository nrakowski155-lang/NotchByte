// rea decompile_all
// name: FUN_10030f808
// address: 0x10030f808
// body: available
// range: 0x10030f808-0x10030f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10030f808(long *param_1,long *param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int local_58;
  ushort local_52;
  undefined8 local_50;
  long local_48;
  
  puVar1 = &local_50;
  local_50 = param_3;
  local_48 = param_4;
  FUN_1002a3818(puVar1,&local_52);
  if ((int)puVar1 != 0) {
    puVar1 = &local_50;
    FUN_1002a38c8(puVar1,&local_58);
    if ((int)puVar1 != 0) {
      if (param_1[0x14c] != 0) {
        lVar6 = 0;
        plVar3 = param_1 + 3;
        do {
          if ((int)plVar3[-1] == local_58) {
            uVar7 = (ulong)local_52;
            uVar2 = param_1[0x14d];
            FUN_100309a1c();
            if (uVar7 <= uVar2) {
              (**(code **)(*param_1 + 0x30))(plVar3,param_1[0x14d],&local_50,local_52,local_58);
              if (plVar3 == (long *)0x0) {
                return (long *)0x0;
              }
              if (local_48 != 0) {
                FUN_1002bae20(0x20,0,0x69,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                              ,0x15f);
                FUN_100309ae4(plVar3,FUN_100310334,FUN_10030f2f8);
                return (long *)0x0;
              }
              FUN_100309ae4(param_1[0x14d],FUN_100310328,FUN_10030f28c);
              param_1[0x14d] = 0;
              *param_2 = lVar6;
              return plVar3;
            }
            uVar4 = 0x69;
            uVar5 = 0x154;
            goto LAB_10030f8b0;
          }
          lVar6 = lVar6 + 1;
          plVar3 = plVar3 + 0x37;
        } while (param_1[0x14c] != lVar6);
      }
      uVar4 = 0x6d;
      uVar5 = 0x14f;
      goto LAB_10030f8b0;
    }
  }
  uVar4 = 0x69;
  uVar5 = 0x140;
LAB_10030f8b0:
  FUN_1002bae20(0x20,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar5);
  return (long *)0x0;
}

