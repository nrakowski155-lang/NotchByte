// rea decompile_all
// name: FUN_1002b92c0
// address: 0x1002b92c0
// body: available
// range: 0x1002b92c0-0x1002b93fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b93f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b92c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_d8 [71];
  undefined1 uStack_91;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined2 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002d9dc0();
  if ((int)lVar1 == 0x2cb) {
    local_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uVar2 = param_1 + 0x140;
    FUN_1002c811c();
    (&uStack_91)[uVar2 & 0xffffffff] = 0xc;
    lVar1 = param_1;
    FUN_1002dccdc(param_1,auStack_d8,&local_90,uVar2 & 0xffffffff);
    if (((int)lVar1 != 0) &&
       (lVar1 = param_1, FUN_1002dccdc(param_1,&local_90,&DAT_100639466,0x30), (int)lVar1 != 0)) {
      lVar1 = param_1;
      FUN_1002dcd74(param_1,auStack_d8,auStack_d8);
      FUN_1002d8784();
      FUN_1002b8cf4(param_1,lVar1,auStack_d8,&local_90,0xc0,param_2,param_3,param_4,param_5,param_6)
      ;
    }
  }
  else {
    FUN_1002bae20(0xf,0,0x82,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/hash_to_curve.c"
                  ,0x1e2);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

