// rea decompile_all
// name: thunk_FUN_10028d564
// address: 0x100262720
// body: available
// range: 0x100262720-0x100262723 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010028d5c4) */

void thunk_FUN_10028d564(Data param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Data DVar1;
  NSData *pNVar2;
  NSData *pNVar3;
  Data DStack_68;
  undefined8 uStack_60;
  long lStack_58;
  
  lStack_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_10028ffd4(param_6,param_4,param_6,param_7);
  Foundation::ContiguousBytes::_withUnsafeBytes();
  DVar1.unknown = DStack_68.unknown;
  DStack_68.unknown = (undefined *)0x0;
  pNVar2 = Foundation::Data::_bridgeToObjectiveC(DVar1);
  pNVar3 = Foundation::Data::_bridgeToObjectiveC(param_1);
  _SecKeyVerifySignature(param_5,param_6,pNVar2,pNVar3,&DStack_68);
  FUN_1000863a4(DVar1.unknown,uStack_60);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != lStack_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail((int)param_5 != 0);
  }
  return;
}

