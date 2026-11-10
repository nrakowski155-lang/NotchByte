// rea decompile_all
// name: FUN_1003c03b4
// address: 0x1003c03b4
// body: available
// range: 0x1003c03b4-0x1003c04e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c03b4(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long unaff_x21;
  undefined8 uVar8;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar5 = param_2;
  FUN_10043af40();
  plVar6 = (long *)*param_2;
  if ((plVar6 == (long *)*puVar5 && *(char *)(param_2 + 1) == *(char *)(puVar5 + 1)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[5];
    uVar3 = param_2[6];
    uVar2 = param_2[3];
    uVar4 = param_2[4];
    uVar8 = param_2[2];
    local_78 = uVar8;
    uStack_70 = uVar2;
    local_68 = uVar4;
    uStack_60 = uVar1;
    local_58 = uVar3;
    _swift_unknownObjectRetain(uVar8);
    puVar5 = &local_78;
    FUN_1003bccb0();
    _swift_unknownObjectRelease(uVar8,uVar2,uVar4,uVar1,uVar3,0);
    if (unaff_x21 == 0) {
      FUN_10033ebb8();
      *param_1 = (long)puVar5;
    }
  }
  else {
    thunk_FUN_100457fcc(plVar6,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x48);
    plVar7 = plVar6;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = (long)plVar6;
    _swift_willThrow();
  }
  return;
}

