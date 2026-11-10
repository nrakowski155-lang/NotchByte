// rea decompile_all
// name: FUN_1004b30f4
// address: 0x1004b30f4
// body: available
// range: 0x1004b30f4-0x1004b31fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1004b30f4(long param_1,char *param_2,void *param_3,undefined8 param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  String SVar7;
  undefined1 auStack_78 [24];
  long local_60 [4];
  
  if (param_1 == 0) {
    param_1 = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    FUN_1004b3ebc();
  }
  lVar4 = 0;
  local_60[0] = param_1;
  local_60[3] = uVar3;
  FUN_1004eae54();
  _swift_allocObject();
  _swift_unknownObjectWeakInit(lVar4 + 0x10,0);
  *(undefined8 *)(lVar4 + 0x30) = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  puVar6 = (undefined8 *)(lVar4 + 0x18);
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *puVar6 = 0;
  _swift_beginAccess(puVar6,auStack_78,0x21,0);
  FUN_1004b3e74(local_60,puVar6);
  _swift_endAccess(auStack_78);
  SVar7.bridgeObject = param_3;
  SVar7.str = param_2;
  lVar5 = Swift::String::get_hashValue(SVar7);
  if (lVar5 < 0) {
    bVar2 = SBORROW8(0,lVar5);
    lVar5 = -lVar5;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b31fc);
      (*pcVar1)();
    }
  }
  else if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b31c0);
    (*pcVar1)();
  }
  _objc_setAssociatedObject(param_4,lVar5,lVar4,1);
  _swift_release(lVar4);
  return;
}

