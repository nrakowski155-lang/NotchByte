// rea decompile_all
// name: FUN_10058ebf0
// address: 0x10058ebf0
// body: available
// range: 0x10058ebf0-0x10058ed23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058ebf0(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long *plVar7;
  long local_70 [3];
  undefined *local_58;
  long local_50;
  byte local_48;
  
  puVar1 = PTR__NSSuperscriptAttributeName_1006fe038;
  lVar4 = *(long *)PTR__NSSuperscriptAttributeName_1006fe038;
  lVar5 = lVar4;
  FUN_100591c78();
  if (*(long *)(lVar5 + 0x10) == 0) {
    local_70[1] = 0;
    local_70[0] = 0;
    local_58 = (undefined *)0x0;
    local_70[2] = 0;
  }
  else {
    thunk_FUN_10000e988(lVar4);
    if ((param_2 & 1) == 0) {
      local_70[1] = 0;
      local_70[0] = 0;
      local_58 = (undefined *)0x0;
      local_70[2] = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar5 + 0x38) + lVar4 * 0x20,local_70);
    }
  }
  _swift_bridgeObjectRelease(lVar5);
  puVar6 = &DAT_1007805c0;
  FUN_1001be828(&DAT_1007805c0);
  puVar2 = PTR___type_metadata_for_Swift_Int_100701880;
  plVar7 = &local_50;
  _swift_dynamicCast(plVar7,local_70,puVar6,PTR___type_metadata_for_Swift_Int_100701880,6);
  if (((ulong)plVar7 & 1) == 0) {
    local_50 = 0;
  }
  local_48 = (byte)plVar7 ^ 1;
  if (SCARRY8(local_50,param_1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10058ed24);
    (*pcVar3)();
  }
  local_58 = puVar2;
  local_70[0] = local_50 + param_1;
  FUN_100591d20(*(undefined8 *)puVar1,local_70);
  FUN_100009f08(local_70);
  return;
}

