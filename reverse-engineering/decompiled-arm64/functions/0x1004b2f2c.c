// rea decompile_all
// name: FUN_1004b2f2c
// address: 0x1004b2f2c
// body: available
// range: 0x1004b2f2c-0x1004b3097 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

long FUN_1004b2f2c(char *param_1,void *param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  String SVar9;
  long local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  long local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long local_38;
  long local_28;
  
  SVar9.bridgeObject = param_2;
  SVar9.str = param_1;
  lVar3 = Swift::String::get_hashValue(SVar9);
  if (lVar3 < 0) {
    bVar2 = SBORROW8(0,lVar3);
    lVar3 = -lVar3;
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b3098);
      (*pcVar1)();
    }
  }
  else if (lVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1004b2f54);
    (*pcVar1)();
  }
  _objc_getAssociatedObject(param_3,lVar3);
  if (param_3 == 0) {
    uStack_68 = 0;
    local_70 = 0;
    local_58 = 0;
    uStack_60 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(param_3);
  }
  uStack_48 = uStack_68;
  local_50 = local_70;
  local_38 = local_58;
  uStack_40 = uStack_60;
  if (local_58 == 0) {
    FUN_10024dacc(&local_50,&DAT_10077a890);
  }
  else {
    uVar4 = 0;
    FUN_1004eae54(0);
    plVar5 = &local_28;
    _swift_dynamicCast(plVar5,&local_50,PTR___type_metadata_for_Any_1007028c8 + 8,uVar4,6);
    lVar3 = local_28;
    if (((ulong)plVar5 & 1) != 0) {
      lVar6 = local_28 + 0x10;
      _swift_unknownObjectWeakLoadStrong();
      if (lVar6 == 0) {
        _swift_beginAccess(lVar3 + 0x18,&local_70,0,0);
        FUN_10023643c(lVar3 + 0x18,&local_50,&DAT_10077a890);
      }
      else {
        lVar7 = lVar6;
        _swift_getObjectType();
        local_70 = lVar6;
        local_58 = lVar7;
        FUN_10003c3f8(&local_70,&local_50);
      }
      _swift_release(lVar3);
      goto LAB_1004b3048;
    }
  }
  uStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  uStack_40 = 0;
LAB_1004b3048:
  puVar8 = &DAT_10077a890;
  FUN_1001be828(&DAT_10077a890);
  uVar4 = 0;
  FUN_1004b3ebc(0);
  plVar5 = &local_28;
  _swift_dynamicCast(plVar5,&local_50,puVar8,uVar4,6);
  if ((int)plVar5 == 0) {
    local_28 = 0;
  }
  return local_28;
}

