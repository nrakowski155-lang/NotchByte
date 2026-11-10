// rea decompile_all
// name: FUN_100453558
// address: 0x100453558
// body: available
// range: 0x100453558-0x10045367b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100453648) */

code * FUN_100453558(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  TargetProtocolConformanceDescriptor *pTVar3;
  code *pcVar4;
  code *in_x4;
  undefined8 in_x5;
  long unaff_x21;
  undefined1 auStack_120 [16];
  code *local_110;
  undefined8 uStack_108;
  undefined1 local_f8 [8];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  FUN_10045367c(&local_b8);
  pcVar4 = in_x4;
  if (unaff_x21 == 0) {
    uStack_78 = uStack_b0;
    local_80 = local_b8;
    uStack_68 = uStack_a0;
    uStack_70 = local_a8;
    local_60 = local_98;
    uStack_e8 = uStack_b0;
    local_f0 = local_b8;
    uStack_d8 = uStack_a0;
    uStack_e0 = local_a8;
    uStack_c8 = uStack_90;
    local_d0 = local_98;
    local_c0 = local_88;
    uVar1 = 0;
    local_110 = in_x4;
    uStack_108 = in_x5;
    FUN_1004324e0(0,in_x4);
    puVar2 = &DAT_100776cf0;
    FUN_1001be828(&DAT_100776cf0);
    pTVar3 = &TargetProtocolConformanceDescriptor_1006733c0;
    _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_1006733c0,uVar1);
    pcVar4 = FUN_100436958;
    FUN_1004345c0(FUN_100436958,auStack_120,uVar1,in_x4,puVar2,pTVar3,
                  PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,local_f8);
    FUN_100266d4c(&local_80);
    _swift_release(local_88);
  }
  return pcVar4;
}

