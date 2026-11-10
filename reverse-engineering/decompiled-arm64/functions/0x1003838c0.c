// rea decompile_all
// name: FUN_1003838c0
// address: 0x1003838c0
// body: available
// range: 0x1003838c0-0x100383a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003838c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  String SVar2;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (param_1 < 4) {
    if (param_1 < 2) {
      if (param_1 == 0) {
        uVar1 = 0x726576726573;
      }
      else {
        if (param_1 != 1) goto LAB_1003839ec;
        uVar1 = 0x746e65696c63;
      }
      SVar4.str = (char *)(uVar1 | 0x7541000000000000);
      SVar4.bridgeObject = (void *)0xea00000000006874;
      return SVar4;
    }
    if (param_1 == 2) {
      uVar1 = 0x65646f63;
LAB_1003839b4:
      SVar6.str = (char *)(uVar1 | 0x6e67695300000000);
      SVar6.bridgeObject = (void *)0xeb00000000676e69;
      return SVar6;
    }
    if (param_1 == 3) {
      SVar2.bridgeObject = (void *)0xef6e6f6974636574;
      SVar2.str = (char *)0x6f72506c69616d65;
      return SVar2;
    }
  }
  else if (param_1 < 6) {
    if (param_1 == 4) {
      SVar5.bridgeObject = (void *)0xec000000676e6970;
      SVar5.str = (char *)0x6d617453656d6974;
      return SVar5;
    }
    if (param_1 == 5) {
      uVar1 = 0x7073636f;
      goto LAB_1003839b4;
    }
  }
  else {
    if (param_1 == 6) {
      SVar7.bridgeObject = (void *)0xeb00000000656761;
      SVar7.str = (char *)0x735579654b796e61;
      return SVar7;
    }
    if (param_1 == 7) {
      SVar3.bridgeObject = (void *)0x80000001005bf450;
      SVar3.str = (char *)0xd000000000000017;
      return SVar3;
    }
  }
LAB_1003839ec:
  local_30 = param_1;
  uStack_28 = param_2;
  local_20 = param_3;
  uStack_18 = param_4;
  _swift_unknownObjectRetain();
  SVar7 = Swift::String::_init(&local_30,&DAT_10073abd0);
  return SVar7;
}

