// rea decompile_all
// name: FUN_10041dfc4
// address: 0x10041dfc4
// body: available
// range: 0x10041dfc4-0x10041e103 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10041dfc4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long unaff_x21;
  long lVar8;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar5 = param_1;
  FUN_10043af40();
  plVar6 = (long *)*param_1;
  if ((plVar6 == (long *)*puVar5 && *(char *)(param_1 + 1) == *(char *)(puVar5 + 1)) &&
     ((*(byte *)(param_1 + 7) & 1) == 0)) {
    uVar1 = param_1[5];
    uVar3 = param_1[6];
    uVar2 = param_1[3];
    uVar4 = param_1[4];
    lVar8 = param_1[2];
    local_78 = lVar8;
    uStack_70 = uVar2;
    local_68 = uVar4;
    uStack_60 = uVar1;
    local_58 = uVar3;
    _swift_unknownObjectRetain(lVar8);
    plVar6 = &local_78;
    FUN_10033f340(plVar6);
    _swift_unknownObjectRelease(lVar8,uVar2,uVar4,uVar1,uVar3,0);
    if (unaff_x21 == 0) {
      FUN_10033e714(plVar6);
      FUN_100266cbc(param_1);
      return plVar6;
    }
  }
  else {
    thunk_FUN_100457fcc(plVar6,*(char *)(param_1 + 1),0xd000000000000013,0x80000001005aa230,0x48);
    plVar7 = plVar6;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = (long)plVar6;
    _swift_willThrow();
  }
  FUN_100266cbc(param_1);
  return plVar6;
}

