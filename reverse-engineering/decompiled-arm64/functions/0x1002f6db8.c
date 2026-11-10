// rea decompile_all
// name: FUN_1002f6db8
// address: 0x1002f6db8
// body: available
// range: 0x1002f6db8-0x1002f6edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f6edc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f6db8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                  long param_5,undefined8 *param_6,long param_7)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_5 == 0x20) && (param_7 == 0x20)) {
    puVar2 = auStack_88;
    FUN_1002b1484(puVar2,param_1 + 1,param_4);
    if ((int)puVar2 != 0) {
      puVar2 = auStack_68;
      FUN_1002b1484(puVar2,param_1 + 1,param_6);
      if ((int)puVar2 != 0) {
        uStack_e8 = param_4[1];
        local_f0 = *param_4;
        uStack_d8 = param_4[3];
        uStack_e0 = param_4[2];
        uStack_c8 = param_1[6];
        local_d0 = param_1[5];
        uStack_b8 = param_1[8];
        uStack_c0 = param_1[7];
        uStack_a8 = param_6[1];
        local_b0 = *param_6;
        uStack_98 = param_6[3];
        uStack_a0 = param_6[2];
        uVar1 = *(ushort *)*param_1;
        uVar3 = (uint)uVar1;
        FUN_1002d869c();
        FUN_1002f8090(uVar1,puVar2,param_2,auStack_88,0x40,&local_f0,0x60);
        if (uVar3 != 0) {
          *param_3 = 0x20;
        }
        goto LAB_1002f6eac;
      }
    }
  }
  FUN_1002bae20(6,0,0x86,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/hpke/hpke.c"
                ,0x113);
LAB_1002f6eac:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

