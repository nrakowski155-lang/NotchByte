// rea decompile_all
// name: FUN_100516834
// address: 0x100516834
// body: available
// range: 0x100516834-0x1005169ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005169a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined2 FUN_100516834(void)

{
  char *pcVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *pvVar6;
  void *pvVar7;
  ID unaff_x20;
  String SVar8;
  ulong local_80;
  void *pvStack_78;
  String local_70;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  _objc_msgSend(unaff_x20,"string");
  SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar6 = SVar8.bridgeObject;
  uVar2 = 0;
  pvVar7 = pvVar6;
  FUN_1005160d0();
  local_50 = 0xf;
  _swift_bridgeObjectRelease(pvVar6);
  pcVar1 = SVar8.str;
  if (((ulong)pvVar6 & 0x2000000000000000) != 0) {
    pcVar1 = (char *)((ulong)pvVar6 >> 0x38 & 0xf);
  }
  local_60 = 0xb;
  if ((SVar8.bridgeObject._4_4_ >> 0x1c & (uint)(((ulong)SVar8.str & 0x800000000000000) == 0)) == 0)
  {
    local_60 = 7;
  }
  local_60 = local_60 | (long)pcVar1 << 0x10;
  local_58 = local_60;
  _objc_msgSend(unaff_x20,"string");
  local_70 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar6 = local_70.bridgeObject;
  puVar3 = &DAT_10077bf18;
  local_80 = uVar2;
  pvStack_78 = pvVar7;
  FUN_1001be828(&DAT_10077bf18);
  puVar4 = puVar3;
  FUN_100516b10();
  puVar5 = puVar4;
  FUN_100516b50();
  (extension_Foundation)::Swift::StringProtocol::_getLineStart
            (&local_50,&local_58,&local_60,&local_80,PTR___type_metadata_for_Swift_String_100701480,
             puVar3,puVar4,puVar5);
  _swift_bridgeObjectRelease(pvVar6);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return CONCAT11(uVar2 >> 0xe == local_58 >> 0xe,uVar2 >> 0xe == local_50 >> 0xe);
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

