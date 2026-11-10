// rea decompile_all
// name: FUN_10044d528
// address: 0x10044d528
// body: available
// range: 0x10044d528-0x10044d65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044d528(double param_1,undefined8 param_2,_StringGuts param_3,char *param_4,void *param_5
                  )

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  String SVar4;
  String SVar5;
  undefined8 local_40;
  undefined8 *puStack_38;
  
  bVar1 = false;
  if ((0.0 <= param_1) && (bVar1 = false, !NAN(param_1))) {
    bVar1 = param_1 < 1.0;
  }
  if (bVar1) {
    if (param_1 != 0.0) {
      SVar4 = double::get_description(param_1);
      FUN_10042eee0(2,SVar4.str,SVar4.bridgeObject);
      FUN_10044d9f0();
    }
  }
  else {
    local_40 = 0;
    puStack_38 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1e,param_3);
    SVar4.bridgeObject = (void *)0x80000001005c2520;
    SVar4.str = (char *)0xd00000000000001c;
    SVar5.bridgeObject = param_5;
    SVar5.str = param_4;
    Swift::String::append(SVar4,SVar5);
    double::_write((undefined *)&local_40,param_1);
    puVar3 = puStack_38;
    uVar2 = local_40;
    FUN_100457f58(local_40,puStack_38,0xd00000000000001d,0x80000001005c1c20,0xcf);
    _swift_bridgeObjectRelease();
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = uVar2;
    _swift_willThrow();
  }
  return;
}

