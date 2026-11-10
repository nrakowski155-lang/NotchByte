// rea decompile_all
// name: FUN_1003c6f4c
// address: 0x1003c6f4c
// body: available
// range: 0x1003c6f4c-0x1003c714f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c6f4c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,char param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  undefined8 *local_138;
  char local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 uStack_110;
  undefined7 local_10f;
  ulong uStack_107;
  long local_f8;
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
  ulong uStack_5f;
  
  FUN_10042f644(&local_138);
  if (local_f8 == 0) {
    puVar2 = (undefined8 *)0xd00000000000003a;
    FUN_100457cbc(0xd00000000000003a,0x80000001005c02d0,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
  }
  else if ((local_138 == param_3) && (local_130 == param_4)) {
    uStack_5f = uStack_107;
    uStack_78 = uStack_120;
    local_80 = local_128;
    local_70 = uStack_118;
    if ((uStack_107 & 0x100000000000000) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003c7150);
      (*pcVar1)();
    }
    FUN_10026acb8(&local_80,_swift_unknownObjectRetain);
    FUN_10041d918(&local_d8,local_128,uStack_120,uStack_118,CONCAT71(local_10f,uStack_110));
    if (unaff_x21 == 0) {
      FUN_10026acb8(&local_80,_swift_unknownObjectRelease);
      FUN_100266ef4(&local_138);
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
      FUN_100266ef4(&local_138);
      FUN_10026acb8(&local_80,_swift_unknownObjectRelease);
    }
  }
  else {
    puVar2 = local_138;
    thunk_FUN_100457fcc(local_138,local_130,0xd00000000000001f,0x80000001005c0310,0xd2);
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
    FUN_100266ef4(&local_138);
  }
  return;
}

