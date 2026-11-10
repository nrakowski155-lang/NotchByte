// rea decompile_all
// name: FUN_1002b9d3c
// address: 0x1002b9d3c
// body: available
// range: 0x1002b9d3c-0x1002b9eef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b9eec to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_1002b9d3c(void *param_1,ulong param_2,long param_3,long param_4,code *param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong local_188;
  undefined1 auStack_180 [216];
  ulong local_a8;
  undefined1 auStack_9a [66];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar6 = *(long *)(param_4 + 0x10);
  local_a8 = param_2;
  if (lVar6 == 0) {
    uVar2 = 0x1b;
    uVar4 = 0x65;
    uVar5 = 0x55;
  }
  else {
    FUN_1002db590();
    lVar1 = param_4;
    FUN_1002d9c70();
    if ((int)lVar1 == 0) {
      lVar1 = param_4;
      FUN_1002dab18(param_4,auStack_180,param_3 + 8,lVar6 + 0x18);
      if (((int)lVar1 == 0) ||
         (FUN_1002dafa8(param_4,auStack_9a,&local_188,0x42,auStack_180), (int)param_4 == 0)) {
        uVar2 = 0x1b;
        uVar4 = 0x66;
        uVar5 = 0x65;
      }
      else {
        if (param_5 == (code *)0x0) {
          if (local_188 < param_2) {
            local_a8 = local_188;
            param_2 = local_188;
          }
          if (param_2 == 0) goto LAB_1002b9e50;
          _memcpy(param_1,auStack_9a,param_2);
        }
        else {
          puVar3 = auStack_9a;
          (*param_5)(puVar3,local_188,param_1,&local_a8);
          param_2 = local_a8;
          if (puVar3 == (undefined1 *)0x0) {
            uVar2 = 0x1b;
            uVar4 = 100;
            uVar5 = 0x6b;
            goto LAB_1002b9e48;
          }
        }
        if (param_2 >> 0x1f == 0) goto LAB_1002b9e50;
        uVar2 = 0x1b;
        uVar4 = 0x45;
        uVar5 = 0x77;
      }
    }
    else {
      uVar2 = 0xf;
      uVar4 = 0x6a;
      uVar5 = 0x5b;
    }
  }
LAB_1002b9e48:
  FUN_1002bae20(uVar2,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ecdh_extra/ecdh_extra.c"
                ,uVar5);
  param_2 = 0xffffffff;
LAB_1002b9e50:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_2;
}

