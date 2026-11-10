// rea decompile_all
// name: FUN_1001bec4c
// address: 0x1001bec4c
// body: available
// range: 0x1001bec4c-0x1001bee5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001bec4c(undefined8 param_1,double param_2,double param_3,char *param_4,void *param_5)

{
  String SVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  String SVar10;
  
  SVar1.bridgeObject = param_5;
  SVar1.str = param_4;
  puVar5 = &DAT_10076c260;
  FUN_1001be828();
  _swift_allocObject();
  dVar9 = 4.94065645841247e-324;
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  FUN_1001bd98c();
  puVar2 = PTR___protocol_witness_table_for_Swift_UInt32___Swift_CVarArg_in_Swift_1007027a8;
  if (dVar9 <= 0.0) {
    if (param_2 <= 0.0) {
      uVar6 = 0;
      goto LAB_1001bed5c;
    }
    uVar6 = 0;
LAB_1001becfc:
    dVar9 = (double)(long)(param_2 * 255.0);
    if (0x7fefffffffffffff < (ulong)ABS(dVar9)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee44);
      (*pcVar3)();
    }
    if (dVar9 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee4c);
      (*pcVar3)();
    }
    if (4294967296.0 <= dVar9) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee54);
      (*pcVar3)();
    }
    iVar7 = (int)dVar9;
    if (param_3 <= 0.0) {
      uVar8 = 0;
      goto LAB_1001bedb0;
    }
  }
  else {
    dVar9 = (double)(long)(dVar9 * 255.0);
    if (0x7fe < (ulong)dVar9 >> 0x34) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee3c);
      (*pcVar3)();
    }
    if (dVar9 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee40);
      (*pcVar3)();
    }
    if (4294967296.0 <= dVar9) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee48);
      (*pcVar3)();
    }
    uVar6 = (int)dVar9 << 0x10;
    if (0.0 < param_2) goto LAB_1001becfc;
LAB_1001bed5c:
    iVar7 = 0;
    uVar8 = 0;
    if (param_3 <= 0.0) goto LAB_1001bedb0;
  }
  dVar9 = (double)(long)(param_3 * 255.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar9)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee50);
    (*pcVar3)();
  }
  if (dVar9 <= -1.0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee58);
    (*pcVar3)();
  }
  if (4294967296.0 <= dVar9) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1001bee5c);
    (*pcVar3)();
  }
  uVar8 = (uint)dVar9;
LAB_1001bedb0:
  *(undefined **)(puVar5 + 0x38) = PTR___type_metadata_for_Swift_UInt32_100702788;
  *(undefined **)(puVar5 + 0x40) = puVar2;
  *(uint *)(puVar5 + 0x20) = uVar8 | iVar7 << 8 | uVar6;
  SVar10 = (extension_Foundation)::Swift::String::_init();
  if (SVar10 == SVar1) {
    bVar4 = true;
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar10.str,(_StringGuts)SVar10.bridgeObject,
                       (_StringComparisonResult)(__int8)param_4);
  }
  _swift_bridgeObjectRelease(SVar10.bridgeObject);
  return bVar4;
}

