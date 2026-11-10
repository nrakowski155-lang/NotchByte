// rea decompile_all
// name: FUN_100590634
// address: 0x100590634
// body: available
// range: 0x100590634-0x100590833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10059082c to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100590634(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  ID self;
  ID IVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *aBlock;
  undefined *puVar5;
  ID unaff_x20;
  undefined8 uVar6;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  self = _objc_msgSend(unaff_x20,"textStorage");
  if (self != 0) {
    IVar2 = _objc_msgSend(self,"length");
    if ((long)IVar2 < 1) {
      return 0;
    }
    _objc_msgSend(self,"beginEditing");
    uVar6 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
    puVar3 = &DAT_100745d28;
    _swift_allocObject(&DAT_100745d28,0x20,7);
    *(undefined8 *)(puVar3 + 0x10) = param_1;
    *(ID *)(puVar3 + 0x18) = self;
    puVar4 = &DAT_100745d50;
    _swift_allocObject(&DAT_100745d50,0x20,7);
    *(code **)(puVar4 + 0x10) = FUN_100548844;
    *(undefined **)(puVar4 + 0x18) = puVar3;
    local_70 = FUN_10053deec;
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = FUN_1005694c8;
    puStack_78 = &DAT_100745d68;
    local_68 = puVar4;
    aBlock = __Block_copy(&local_90);
    puVar5 = local_68;
    _swift_retain(puVar4);
    _swift_release(puVar5);
    _objc_msgSend(self,"enumerateAttribute:inRange:options:usingBlock:",uVar6,param_2,param_3,0,
                  aBlock);
    __Block_release(aBlock);
    puVar5 = puVar4;
    _swift_isEscapingClosureAtFileLocation(puVar4,"",0xc4,0x74,0x45,1);
    _swift_release(puVar4);
    if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100590834);
      (*pcVar1)();
    }
    _objc_msgSend(self,"endEditing");
    _swift_release(puVar3);
  }
  return 0;
}

