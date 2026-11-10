// rea decompile_all
// name: FUN_1001be50c
// address: 0x1001be50c
// body: available
// range: 0x1001be50c-0x1001be6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001be6a0 to 0x10059b194 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::(extension_Foundation)::Swift::String::$init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1001be50c(undefined8 param_1,double param_2,double param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  String SVar8;
  
  puVar3 = &DAT_10076c260;
  FUN_1001be828();
  _swift_allocObject();
  dVar7 = 4.94065645841247e-324;
  *(undefined8 *)(puVar3 + 0x18) = 2;
  *(undefined8 *)(puVar3 + 0x10) = 1;
  FUN_1001bd98c();
  puVar1 = PTR___protocol_witness_table_for_Swift_UInt32___Swift_CVarArg_in_Swift_1007027a8;
  if (dVar7 <= 0.0) {
    if (0.0 < param_2) {
      uVar4 = 0;
      goto LAB_1001be5b0;
    }
    uVar4 = 0;
LAB_1001be610:
    iVar5 = 0;
    uVar6 = 0;
    if (param_3 <= 0.0) goto LAB_1001be664;
  }
  else {
    dVar7 = (double)(long)(dVar7 * 255.0);
    if (0x7fe < (ulong)dVar7 >> 0x34) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6a8);
      (*pcVar2)();
    }
    if (dVar7 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6ac);
      (*pcVar2)();
    }
    if (4294967296.0 <= dVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6b4);
      (*pcVar2)();
    }
    uVar4 = (int)dVar7 << 0x10;
    if (param_2 <= 0.0) goto LAB_1001be610;
LAB_1001be5b0:
    dVar7 = (double)(long)(param_2 * 255.0);
    if (0x7fefffffffffffff < (ulong)ABS(dVar7)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6b0);
      (*pcVar2)();
    }
    if (dVar7 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6b8);
      (*pcVar2)();
    }
    if (4294967296.0 <= dVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6c0);
      (*pcVar2)();
    }
    iVar5 = (int)dVar7;
    if (param_3 <= 0.0) {
      uVar6 = 0;
      goto LAB_1001be664;
    }
  }
  dVar7 = (double)(long)(param_3 * 255.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar7)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6bc);
    (*pcVar2)();
  }
  if (dVar7 <= -1.0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6c4);
    (*pcVar2)();
  }
  if (4294967296.0 <= dVar7) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001be6c8);
    (*pcVar2)();
  }
  uVar6 = (uint)dVar7;
LAB_1001be664:
  *(undefined **)(puVar3 + 0x38) = PTR___type_metadata_for_Swift_UInt32_100702788;
  *(undefined **)(puVar3 + 0x40) = puVar1;
  *(uint *)(puVar3 + 0x20) = uVar6 | iVar5 << 8 | uVar4;
  SVar8 = (extension_Foundation)::Swift::String::_init();
  return SVar8;
}

