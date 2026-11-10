// rea decompile_all
// name: FUN_1002b99c0
// address: 0x1002b99c0
// body: available
// range: 0x1002b99c0-0x1002b9cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b9cd4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002b99c0(ulong param_1,void *param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
             undefined1 *param_6,ulong param_7)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  char local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 auStack_148 [32];
  byte local_128 [64];
  byte abStack_e8 [64];
  undefined1 auStack_a8 [64];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_7 == 0) {
    FUN_1002bae20(0xf,0,0x42,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/hash_to_curve.c"
                  ,0x38);
    uVar7 = 0;
    goto LAB_1002b9c98;
  }
  uVar2 = param_1;
  FUN_1002d7ffc();
  uVar3 = param_1;
  FUN_1002d7ff4();
  FUN_1002d8004(auStack_148);
  if (param_7 < 0x100) {
LAB_1002b9a90:
    local_149 = (undefined1)param_7;
    local_14c = (undefined1)(param_3 >> 8);
    local_14b = (undefined1)param_3;
    local_14a = 0;
    puVar4 = auStack_148;
    FUN_1002d82cc(puVar4,param_1,0);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d835c(puVar4,&DAT_1006394a8,uVar2);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d835c(puVar4,param_4,param_5);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d835c(puVar4,&local_14c,3);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d835c(puVar4,param_6,param_7);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d835c(puVar4,&local_149,1);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    puVar4 = auStack_148;
    FUN_1002d837c(puVar4,abStack_e8,0);
    if ((int)puVar4 == 0) goto LAB_1002b9c8c;
    local_14d = '\x01';
    for (; uVar7 = 1, param_3 != 0; param_3 = param_3 - sVar1) {
      if (local_14d == '\x01') {
        if (uVar3 != 0) {
          ___memcpy_chk(local_128,abStack_e8,uVar3,0x40);
        }
      }
      else {
        if (local_14d == '\0') {
          FUN_1002bae20(0xf,0,0x44,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/hash_to_curve.c"
                        ,0x67);
          goto LAB_1002b9c8c;
        }
        if (uVar3 != 0) {
          pbVar5 = local_128;
          pbVar6 = abStack_e8;
          uVar2 = uVar3;
          do {
            *pbVar5 = *pbVar5 ^ *pbVar6;
            uVar2 = uVar2 - 1;
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
          } while (uVar2 != 0);
        }
      }
      puVar4 = auStack_148;
      FUN_1002d82cc(puVar4,param_1,0);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      puVar4 = auStack_148;
      FUN_1002d835c(puVar4,local_128,uVar3);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      puVar4 = auStack_148;
      FUN_1002d835c(puVar4,&local_14d,1);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      puVar4 = auStack_148;
      FUN_1002d835c(puVar4,param_6,param_7);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      puVar4 = auStack_148;
      FUN_1002d835c(puVar4,&local_149,1);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      puVar4 = auStack_148;
      FUN_1002d837c(puVar4,local_128,0);
      if ((int)puVar4 == 0) goto LAB_1002b9c8c;
      sVar1 = param_3;
      if (uVar3 <= param_3) {
        sVar1 = uVar3;
      }
      if (uVar3 != 0) {
        _memcpy(param_2,local_128,sVar1);
      }
      param_2 = (void *)((long)param_2 + sVar1);
      local_14d = local_14d + '\x01';
    }
  }
  else {
    puVar4 = auStack_148;
    FUN_1002d82cc(puVar4,param_1,0);
    if ((int)puVar4 != 0) {
      puVar4 = auStack_148;
      FUN_1002d835c(puVar4,"H2C-OVERSIZE-DST-",0x11);
      if ((int)puVar4 != 0) {
        puVar4 = auStack_148;
        FUN_1002d835c(puVar4,param_6,param_7);
        if ((int)puVar4 != 0) {
          param_6 = auStack_a8;
          puVar4 = auStack_148;
          FUN_1002d837c(puVar4,auStack_a8,0);
          param_7 = uVar3;
          if ((int)puVar4 != 0) goto LAB_1002b9a90;
        }
      }
    }
LAB_1002b9c8c:
    uVar7 = 0;
  }
  FUN_1002d8038(auStack_148);
LAB_1002b9c98:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

