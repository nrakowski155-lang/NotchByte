// rea decompile_all
// name: FUN_1001987f0
// address: 0x1001987f0
// body: available
// range: 0x1001987f0-0x1001988e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1001987f0(void)

{
  code *pcVar1;
  char *pcVar2;
  NSString *pNVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  ulong local_38;
  
  uVar6 = (ulong)*(uint *)PTR__kIOMainPortDefault_1006ff120;
  pcVar2 = "IOPlatformExpertDevice";
  _IOServiceMatching("IOPlatformExpertDevice");
  _IOServiceGetMatchingService(uVar6,pcVar2);
  if ((int)uVar6 == 0) {
    local_48 = 0;
    uStack_40 = 0;
  }
  else {
    pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    uVar4 = uVar6;
    _IORegistryEntryCreateCFProperty
              (uVar6,pNVar3,*(undefined8 *)PTR__kCFAllocatorDefault_1006fe988,0);
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001988e8);
      (*pcVar1)();
    }
    _swift_unknownObjectRetain(uVar4);
    _IOObjectRelease(uVar6);
    puVar5 = &local_48;
    local_38 = uVar4;
    _swift_dynamicCast(puVar5,&local_38,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                       PTR___type_metadata_for_Swift_String_100701480,6);
    if ((int)puVar5 == 0) {
      local_48 = 0;
      uStack_40 = 0;
    }
  }
  auVar7._8_8_ = uStack_40;
  auVar7._0_8_ = local_48;
  return auVar7;
}

