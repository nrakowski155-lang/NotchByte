// rea decompile_all
// name: FUN_10058ea08
// address: 0x10058ea08
// body: available
// range: 0x10058ea08-0x10058ebef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10058ebec to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID * FUN_10058ea08(undefined8 param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  undefined1 *self;
  undefined1 *puVar2;
  undefined8 uVar3;
  ID *pIVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ID local_70 [3];
  undefined *local_58;
  
  pIVar4 = local_70;
  uVar1 = (uint)param_2 & 0xff;
  if (uVar1 < 2) {
    self = param_2;
    FUN_1005924dc();
    puVar2 = param_2;
    FUN_10054ac58(param_2,(uint)param_3 & 1,self);
    _swift_bridgeObjectRelease();
    pIVar4 = (ID *)self;
    if (((ulong)puVar2 & 1) != 0) {
      FUN_1005922b0();
      pIVar4 = (ID *)0x0;
      if (self != (undefined1 *)0x0) {
        _objc_msgSend((ID)self,"fontDescriptor");
        FUN_100552754(param_2);
        _objc_msgSend((ID)self,"pointSize");
        local_70[0] = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithDescriptor:size:",param_1,
                                    param_2);
        if (local_70[0] == 0) {
          return (ID *)(undefined1 *)0x0;
        }
        uVar6 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
        uVar3 = 0;
        FUN_10000f128(0,&DAT_100780b78,&PTR__OBJC_CLASS___NSFont_100746980);
        local_58 = (undefined *)uVar3;
        FUN_100591d20(uVar6,local_70);
        FUN_100009f08(local_70);
        pIVar4 = (ID *)0x0;
      }
    }
  }
  else {
    local_70[0] = param_3 & 1;
    puVar5 = (undefined8 *)PTR__NSStrikethroughStyleAttributeName_1006fe030;
    if (uVar1 == 2) {
      puVar5 = (undefined8 *)PTR__NSUnderlineStyleAttributeName_1006fe048;
    }
    local_58 = PTR___type_metadata_for_Swift_Int_100701880;
    FUN_100591d20(*puVar5,local_70);
    FUN_100009f08(local_70);
  }
  return pIVar4;
}

