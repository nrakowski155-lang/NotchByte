// rea decompile_all
// name: FUN_100268f3c
// address: 0x100268f3c
// body: available
// range: 0x100268f3c-0x100269063 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100268f3c(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  long param_5,long param_6,long param_7,long param_8)

{
  code *pcVar1;
  long extraout_x8;
  long lVar2;
  long extraout_x12;
  long unaff_x21;
  undefined1 *puVar3;
  long lVar4;
  undefined8 in_stack_00000008;
  
  lVar4 = *(long *)(param_8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_5 == 0) {
    Swift::UnsafeMutableBufferPointer::_init(0);
    (*param_3)(param_1);
    puVar3 = puVar3 + -extraout_x12;
  }
  else {
    lVar2 = *(long *)(*(long *)(param_7 + -8) + 0x48);
    if (lVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100269060);
      (*pcVar1)();
    }
    if ((param_6 - param_5 == -0x8000000000000000) && (lVar2 == -1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100269064);
      (*pcVar1)();
    }
    Swift::UnsafeMutableBufferPointer::_init(param_5);
    (*param_3)(param_1);
  }
  if (unaff_x21 != 0) {
    (**(code **)(lVar4 + 0x20))(in_stack_00000008,puVar3,param_8);
  }
  return;
}

