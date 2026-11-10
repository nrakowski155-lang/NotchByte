// rea decompile_all
// name: FUN_10041effc
// address: 0x10041effc
// body: available
// range: 0x10041effc-0x10041f2df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010041f280) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010041f270 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10041effc(undefined8 param_1,undefined8 *param_2,_Representation param_3)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  ECDSASignature EVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  long extraout_x8;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 local_f0;
  undefined8 *local_e8;
  undefined *local_d8;
  undefined8 uStack_d0;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  ulong uStack_68;
  
  EVar4 = CryptoKit::P521::Signing::ECDSASignature::typeMetadataAccessor();
  lVar13 = *(long *)(EVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar12 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_78 = param_2[1];
  uVar9 = *param_2;
  uStack_68 = param_2[3];
  local_70 = param_2[2];
  lVar1 = (uStack_68 >> 1) - local_70;
  local_80 = uVar9;
  if (SBORROW8(uStack_68 >> 1,local_70)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2c4);
    (*pcVar3)();
  }
  if (lVar1 < 0x43) {
    uStack_98 = param_2[5];
    uVar14 = param_2[4];
    local_88 = param_2[7];
    local_90 = param_2[6];
    lVar2 = (local_88 >> 1) - local_90;
    local_a0 = uVar14;
    if (SBORROW8(local_88 >> 1,local_90)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2c8);
      (*pcVar3)();
    }
    if (lVar2 < 0x43) {
      uStack_a8 = 0xc000000000000000;
      local_b0 = (undefined *)0x0;
      local_e8 = param_2;
      Foundation::Data::_Representation::reserveCapacity(0x84,param_3);
      if (SBORROW8(0x42,lVar1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2cc);
        (*pcVar3)();
      }
      if (0x42 - lVar1 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2d0);
        (*pcVar3)();
      }
      FUN_10041f8cc(0x42 - lVar1,0);
      puVar5 = &DAT_1007741e8;
      FUN_1001be828();
      puVar6 = puVar5;
      local_c0 = puVar5;
      FUN_1003d5ea4();
      puVar7 = &DAT_100738060;
      local_b8 = puVar6;
      _swift_allocObject(&DAT_100738060,0x30,7);
      *(undefined8 *)(puVar7 + 0x18) = uStack_78;
      *(undefined8 *)(puVar7 + 0x10) = local_80;
      *(ulong *)(puVar7 + 0x28) = uStack_68;
      *(long *)(puVar7 + 0x20) = local_70;
      ppuVar8 = &local_d8;
      local_d8 = puVar7;
      FUN_10003655c(ppuVar8,puVar5);
      puVar7 = ppuVar8[2];
      puVar11 = ppuVar8[3];
      if (SBORROW8((ulong)puVar11 >> 1,(long)puVar7)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2d4);
        (*pcVar3)();
      }
      puVar10 = ppuVar8[1];
      local_f0 = uVar14;
      FUN_100266d24(&local_80);
      _swift_unknownObjectRetain(uVar9);
      Foundation::Data::_Representation::append
                ((UnsafeRawBufferPointer)(puVar10 + puVar7),
                 (_Representation)
                 ((char)(puVar10 + puVar7) + ((char)((ulong)puVar11 >> 1) - (char)puVar7)));
      FUN_100009f08(&local_d8);
      FUN_100266d4c(&local_80);
      if (SBORROW8(0x42,lVar2)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2d8);
        (*pcVar3)();
      }
      if (0x42 - lVar2 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2dc);
        (*pcVar3)();
      }
      FUN_10041f8cc(0x42 - lVar2,0);
      puVar7 = &DAT_100738060;
      local_c0 = puVar5;
      local_b8 = puVar6;
      _swift_allocObject(&DAT_100738060,0x30,7);
      *(undefined8 *)(puVar7 + 0x18) = uStack_98;
      *(undefined8 *)(puVar7 + 0x10) = local_a0;
      *(ulong *)(puVar7 + 0x28) = local_88;
      *(long *)(puVar7 + 0x20) = local_90;
      ppuVar8 = &local_d8;
      local_d8 = puVar7;
      FUN_10003655c(ppuVar8,puVar5);
      puVar5 = ppuVar8[2];
      puVar7 = ppuVar8[3];
      if (SBORROW8((ulong)puVar7 >> 1,(long)puVar5)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10041f2e0);
        (*pcVar3)();
      }
      puVar11 = ppuVar8[1];
      FUN_100266d24(&local_a0);
      _swift_unknownObjectRetain(local_f0);
      Foundation::Data::_Representation::append
                ((UnsafeRawBufferPointer)(puVar11 + puVar5),
                 (_Representation)
                 ((char)(puVar11 + puVar5) + ((char)((ulong)puVar7 >> 1) - (char)puVar5)));
      FUN_100009f08(&local_d8);
      FUN_100266d4c(&local_a0);
      uVar9 = uStack_a8;
      puVar5 = local_b0;
      local_d8 = local_b0;
      uStack_d0 = uStack_a8;
      puVar7 = local_b0;
      FUN_10008645c(local_b0,uStack_a8);
      FUN_10042086c();
      CryptoKit::P521::Signing::ECDSASignature::_init
                (lVar12,puVar7,PTR___type_metadata_for_Foundation_Data_1006fd778,puVar7);
      FUN_1000863a4(puVar5,uVar9);
      FUN_100268508(local_e8);
      (**(code **)(lVar13 + 0x20))(param_1,lVar12,EVar4.unknown);
      uVar9 = 0;
      goto LAB_10041f0ac;
    }
  }
  FUN_100268508(param_2);
  uVar9 = 1;
LAB_10041f0ac:
  (**(code **)(lVar13 + 0x38))(param_1,uVar9,1,EVar4.unknown);
  return;
}

