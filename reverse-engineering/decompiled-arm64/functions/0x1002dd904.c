// rea decompile_all
// name: FUN_1002dd904
// address: 0x1002dd904
// body: available
// range: 0x1002dd904-0x1002ddde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ddde0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dd904(int param_1,ulong *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_180 [32];
  ulong local_160;
  ulong uStack_158;
  ulong local_150;
  ulong uStack_148;
  undefined1 auStack_140 [120];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002e403c();
  if (param_1 == 0) {
    local_160 = param_2[0x12] & 0xffffffffffffff;
    uStack_158 = param_2[0x12] >> 0x38 | (param_2[0x13] & 0xffffffffffff) << 8;
    local_150 = param_2[0x13] >> 0x30 | (param_2[0x14] & 0xffffffffff) << 0x10;
    uStack_148 = param_2[0x14] >> 0x28 | (param_2[0x15] & 0xffffffff) << 0x18;
    FUN_1002deab8(auStack_140,&local_160);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002dec80(auStack_140,&local_160,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002deab8(auStack_140,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002dec80(auStack_140,&local_160,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002deab8(auStack_140,&local_68);
    FUN_1002deb54(auStack_88,auStack_140);
    FUN_1002deab8(auStack_140,auStack_88);
    FUN_1002deb54(auStack_88,auStack_140);
    FUN_1002deab8(auStack_140,auStack_88);
    FUN_1002deb54(auStack_88,auStack_140);
    FUN_1002dec80(auStack_140,auStack_88,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002deab8(auStack_140,&local_68);
    FUN_1002deb54(auStack_88,auStack_140);
    lVar2 = 5;
    do {
      FUN_1002deab8(auStack_140,auStack_88);
      FUN_1002deb54(auStack_88,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_88,&local_68);
    FUN_1002deb54(auStack_88,auStack_140);
    FUN_1002deab8(auStack_140,auStack_88);
    FUN_1002deb54(auStack_a8,auStack_140);
    lVar2 = 0xb;
    do {
      FUN_1002deab8(auStack_140,auStack_a8);
      FUN_1002deb54(auStack_a8,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_a8,auStack_88);
    FUN_1002deb54(auStack_88,auStack_140);
    FUN_1002deab8(auStack_140,auStack_88);
    FUN_1002deb54(auStack_a8,auStack_140);
    lVar2 = 0x17;
    do {
      FUN_1002deab8(auStack_140,auStack_a8);
      FUN_1002deb54(auStack_a8,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_a8,auStack_88);
    FUN_1002deb54(auStack_a8,auStack_140);
    FUN_1002deab8(auStack_140,auStack_a8);
    FUN_1002deb54(auStack_c8,auStack_140);
    lVar2 = 0x2f;
    do {
      FUN_1002deab8(auStack_140,auStack_c8);
      FUN_1002deb54(auStack_c8,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_a8,auStack_c8);
    FUN_1002deb54(auStack_a8,auStack_140);
    FUN_1002deab8(auStack_140,auStack_a8);
    FUN_1002deb54(auStack_c8,auStack_140);
    lVar2 = 0x17;
    do {
      FUN_1002deab8(auStack_140,auStack_c8);
      FUN_1002deb54(auStack_c8,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_88,auStack_c8);
    FUN_1002deb54(auStack_88,auStack_140);
    lVar2 = 6;
    do {
      FUN_1002deab8(auStack_140,auStack_88);
      FUN_1002deb54(auStack_88,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,auStack_88,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002deab8(auStack_140,&local_68);
    FUN_1002deb54(&local_68,auStack_140);
    FUN_1002dec80(auStack_140,&local_68,&local_160);
    FUN_1002deb54(&local_68,auStack_140);
    lVar2 = 0x61;
    do {
      FUN_1002deab8(auStack_140,&local_68);
      FUN_1002deb54(&local_68,auStack_140);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1002dec80(auStack_140,&local_68,auStack_a8);
    FUN_1002deb54(auStack_180,auStack_140);
    FUN_1002deab8(auStack_140,auStack_180);
    FUN_1002deb54(&local_160,auStack_140);
    if (param_3 != 0) {
      local_68 = *param_2 & 0xffffffffffffff;
      uStack_60 = *param_2 >> 0x38 | (param_2[1] & 0xffffffffffff) << 8;
      local_58 = param_2[1] >> 0x30 | (param_2[2] & 0xffffffffff) << 0x10;
      uStack_50 = param_2[2] >> 0x28 | (param_2[3] & 0xffffffff) << 0x18;
      FUN_1002dec80(auStack_140,&local_68,&local_160);
      FUN_1002deb54(auStack_88,auStack_140);
      FUN_1002ded78(param_3,auStack_88);
    }
    if (param_4 != 0) {
      local_68 = param_2[9] & 0xffffffffffffff;
      uStack_60 = param_2[9] >> 0x38 | (param_2[10] & 0xffffffffffff) << 8;
      local_58 = param_2[10] >> 0x30 | (param_2[0xb] & 0xffffffffff) << 0x10;
      uStack_50 = param_2[0xb] >> 0x28 | (param_2[0xc] & 0xffffffff) << 0x18;
      FUN_1002dec80(auStack_140,&local_160,auStack_180);
      FUN_1002deb54(&local_160,auStack_140);
      FUN_1002dec80(auStack_140,&local_68,&local_160);
      FUN_1002deb54(auStack_88,auStack_140);
      FUN_1002ded78(param_4,auStack_88);
    }
    uVar1 = 1;
  }
  else {
    FUN_1002bae20(0xf,0,0x77,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/p224-64.c"
                  ,0x364);
    uVar1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar1);
}

