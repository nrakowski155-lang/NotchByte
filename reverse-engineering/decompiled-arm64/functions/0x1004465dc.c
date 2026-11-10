// rea decompile_all
// name: FUN_1004465dc
// address: 0x1004465dc
// body: available
// range: 0x1004465dc-0x10044674b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004465dc(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  long *plVar7;
  long unaff_x21;
  undefined8 uVar8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  plVar6 = (long *)*param_2;
  if ((plVar6 == param_3) && (*(char *)(param_2 + 1) == param_4)) {
    if (*(char *)(param_2 + 7) != '\x01') {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10044674c);
      (*pcVar5)();
    }
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar8 = param_2[6];
    _swift_unknownObjectRetain(uVar1);
    FUN_10044ecc4(&local_a8);
    if (unaff_x21 == 0) {
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar8,1);
      FUN_100266cbc(param_2);
      param_1[5] = uStack_80;
      param_1[4] = local_88;
      param_1[7] = uStack_70;
      param_1[6] = local_78;
      param_1[9] = uStack_60;
      param_1[8] = local_68;
      param_1[10] = local_58;
      param_1[1] = uStack_a0;
      *param_1 = local_a8;
      param_1[3] = uStack_90;
      param_1[2] = local_98;
    }
    else {
      FUN_100266cbc(param_2);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar8,1);
    }
  }
  else {
    FUN_100457fcc(plVar6,*(char *)(param_2 + 1),0xd00000000000001f,0x80000001005c0310,0xd2);
    plVar7 = plVar6;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = (long)plVar6;
    _swift_willThrow();
    FUN_100266cbc(param_2);
  }
  return;
}

