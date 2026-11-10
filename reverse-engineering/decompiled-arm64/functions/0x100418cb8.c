// rea decompile_all
// name: FUN_100418cb8
// address: 0x100418cb8
// body: available
// range: 0x100418cb8-0x100418e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100418cb8(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long unaff_x21;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 uStack_68;
  undefined7 local_67;
  undefined1 uStack_60;
  ulong uStack_5f;
  
  puVar2 = param_2;
  FUN_10043b0a8();
  plVar3 = (long *)*param_2;
  if (plVar3 == (long *)*puVar2 && *(char *)(param_2 + 1) == *(char *)(puVar2 + 1)) {
    uStack_5f = *(ulong *)((long)param_2 + 0x31);
    uStack_60 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x29) >> 0x38);
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uStack_68 = (undefined1)uVar8;
    local_67 = (undefined7)((ulong)uVar8 >> 8);
    local_80 = uVar5;
    uStack_78 = uVar6;
    local_70 = uVar7;
    if ((uStack_5f & 0x100000000000000) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100418e30);
      (*pcVar1)();
    }
    FUN_10026acb8(&local_80,_swift_unknownObjectRetain);
    FUN_10041d918(&local_d8,uVar5,uVar6,uVar7,uVar8);
    if (unaff_x21 == 0) {
      FUN_10026acb8(&local_80,_swift_unknownObjectRelease);
      FUN_100266cbc(param_2);
      param_1[5] = uStack_b0;
      param_1[4] = local_b8;
      param_1[7] = uStack_a0;
      param_1[6] = local_a8;
      param_1[9] = uStack_90;
      param_1[8] = local_98;
      param_1[10] = local_88;
      param_1[1] = uStack_d0;
      *param_1 = local_d8;
      param_1[3] = uStack_c0;
      param_1[2] = local_c8;
    }
    else {
      FUN_100266cbc(param_2);
      FUN_10026acb8(&local_80,_swift_unknownObjectRelease);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar3,*(char *)(param_2 + 1),0xd00000000000001f,0x80000001005c0310,0xd2);
    plVar4 = plVar3;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar4,0,0);
    *plVar4 = (long)plVar3;
    _swift_willThrow();
    FUN_100266cbc(param_2);
  }
  return;
}

