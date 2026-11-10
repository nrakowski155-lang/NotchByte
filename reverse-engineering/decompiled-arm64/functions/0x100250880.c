// rea decompile_all
// name: FUN_100250880
// address: 0x100250880
// body: available
// range: 0x100250880-0x1002509a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100250880(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  CodingUserInfoKey CVar2;
  long extraout_x8;
  ulong uVar3;
  long unaff_x20;
  code *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  local_68 = param_1;
  CVar2 = Swift::CodingUserInfoKey::typeMetadataAccessor();
  lVar8 = *(long *)(CVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar3 = -1L << ((ulong)*(byte *)(unaff_x20 + 0x20) & 0x3f);
  param_2 = param_2 & (uVar3 ^ 0xffffffffffffffff);
  if ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) ==
      0) {
    uVar7 = 0;
  }
  else {
    lVar6 = *(long *)(lVar8 + 0x48);
    pcVar4 = *(code **)(lVar8 + 0x10);
    do {
      (*pcVar4)(puVar5,*(long *)(unaff_x20 + 0x30) + lVar6 * param_2,CVar2.unknown);
      bVar1 = Swift::Equatable::___infix
                        (puVar5,local_68,CVar2.unknown,
                         PTR___protocol_witness_table_for_Swift_CodingUserInfoKey___Swift_Equatable_in_Swift_100702160
                        );
      uVar7 = (ulong)bVar1;
      (**(code **)(lVar8 + 8))(puVar5,CVar2.unknown);
      if (bVar1) break;
      param_2 = param_2 + 1 & ~uVar3;
    } while ((*(ulong *)(unaff_x20 + 0x40 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f)
             & 1) != 0);
  }
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = param_2;
  return auVar9;
}

