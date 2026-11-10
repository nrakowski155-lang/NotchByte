// rea decompile_all
// name: FUN_10030fa7c
// address: 0x10030fa7c
// body: available
// range: 0x10030fa7c-0x10030fc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030fa7c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 param_6,long param_7)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  local_50 = param_6;
  local_48 = param_7;
  if (*(int *)(*param_1 + 0x50) == 0) {
    puVar2 = &local_50;
    FUN_1002a36e0(puVar2,param_2,param_3);
    if ((int)puVar2 == 0) {
      return;
    }
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  puVar2 = &local_50;
  FUN_1002a3afc(puVar2,&local_60);
  if ((int)puVar2 != 0) {
    puVar2 = &local_50;
    FUN_1002a3afc(puVar2,&local_70);
    if (((int)puVar2 != 0) && (local_48 == 0)) {
      if (param_1[0x14e] == 0) {
        uVar3 = 0x70;
        uVar4 = 0x197;
      }
      else {
        FUN_1002d8004(auStack_90);
        puVar1 = auStack_90;
        FUN_1002d8e2c(puVar1,0,0,0,param_1[0x14e]);
        if ((int)puVar1 == 0) {
          FUN_1002d8038(auStack_90);
        }
        else {
          puVar1 = auStack_90;
          FUN_1002d91a0(puVar1,local_70,uStack_68,local_60,uStack_58);
          FUN_1002d8038(auStack_90);
          if ((int)puVar1 != 0) {
            local_a0 = 0;
            local_98 = 0;
            puVar2 = &local_60;
            FUN_1002a36e0(puVar2,&local_98,&local_a8);
            if ((int)puVar2 != 0) {
              puVar2 = &local_70;
              FUN_1002a36e0(puVar2,&local_a0,&local_b0);
              if ((int)puVar2 != 0) {
                *param_2 = local_98;
                *param_3 = local_a8;
                *param_4 = local_a0;
                *param_5 = local_b0;
                return;
              }
            }
            FUN_1002fc508(local_98);
            FUN_1002fc508(local_a0);
            return;
          }
        }
        uVar3 = 0x68;
        uVar4 = 0x1a3;
      }
      goto LAB_10030fb90;
    }
  }
  uVar3 = 0x67;
  uVar4 = 0x192;
LAB_10030fb90:
  FUN_1002bae20(0x20,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                ,uVar4);
  return;
}

