// rea decompile_all
// name: FUN_1003c6d90
// address: 0x1003c6d90
// body: available
// range: 0x1003c6d90-0x1003c6f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003c6d90(undefined8 param_1,undefined8 *param_2,char param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  undefined8 *local_d0;
  char local_c8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 uStack_a8;
  undefined7 local_a7;
  ulong uStack_9f;
  long local_90;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong uStack_4f;
  
  FUN_10042f644(&local_d0);
  if (local_90 == 0) {
    puVar2 = (undefined8 *)0xd00000000000003f;
    FUN_100457cbc(0xd00000000000003f,0x80000001005aa510,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
  }
  else if ((local_d0 == param_2) && (local_c8 == param_3)) {
    uStack_68 = uStack_b8;
    local_70 = local_c0;
    local_60 = uStack_b0;
    uStack_4f = uStack_9f;
    if ((uStack_9f & 0x100000000000000) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003c6f4c);
      (*pcVar1)();
    }
    FUN_10026acb8(&local_70,_swift_unknownObjectRetain);
    FUN_1003cac44(local_c0,uStack_b8,uStack_b0,CONCAT71(local_a7,uStack_a8));
    FUN_100266ef4(&local_d0);
    puVar2 = local_c0;
    if (unaff_x21 != 0) {
      FUN_10026acb8(&local_70,_swift_unknownObjectRelease);
    }
  }
  else {
    puVar2 = local_d0;
    thunk_FUN_100457fcc(local_d0,local_c8,0xd000000000000020,0x80000001005aa550,0x29);
    puVar3 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar2;
    _swift_willThrow();
    FUN_100266ef4(&local_d0);
  }
  return puVar2;
}

