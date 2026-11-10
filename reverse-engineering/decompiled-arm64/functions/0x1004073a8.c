// rea decompile_all
// name: FUN_1004073a8
// address: 0x1004073a8
// body: available
// range: 0x1004073a8-0x10040746b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004073a8(undefined1 *param_1,undefined1 param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  long extraout_x8;
  long unaff_x21;
  long lVar3;
  
  lVar3 = *(long *)(param_6 + -8);
  uVar2 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 8) = uVar2;
  (*param_4)(&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  if (unaff_x21 == 0) {
    lVar1 = 0;
    FUN_10040746c(0,param_6,param_7);
    (**(code **)(lVar3 + 0x20))
              (param_1 + *(int *)(lVar1 + 0x24),
               &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_6);
  }
  else {
    _swift_bridgeObjectRelease(param_3);
  }
  return;
}

