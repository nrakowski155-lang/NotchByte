// rea decompile_all
// name: FUN_1004a215c
// address: 0x1004a215c
// body: available
// range: 0x1004a215c-0x1004a252f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004a2350 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1004a215c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  Alignment width;
  undefined8 *unaff_x20;
  Set SVar11;
  Set SVar12;
  Alignment AVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 auStack_120 [2];
  long local_110;
  undefined *local_108 [3];
  long local_f0 [6];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  uVar16 = unaff_x20[1];
  local_f0[1] = param_1;
  (*(code *)*unaff_x20)();
  puVar4 = &DAT_10077a090;
  FUN_1001be828();
  lVar10 = (long)&local_110 - (*(long *)(*(long *)(puVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  puVar5 = &DAT_10077a098;
  local_108[2] = puVar4;
  local_f0[0] = lVar10;
  FUN_1001be828();
  SVar11.unknown =
       (undefined *)
       (lVar10 - (*(long *)(*(long *)(puVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_10077a0a0;
  local_108[1] = puVar5;
  FUN_1001be828();
  SVar12.unknown =
       SVar11.unknown + -(*(long *)(*(long *)(puVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a0a8;
  local_108[0] = puVar4;
  FUN_1001be828();
  AVar13.unknown =
       SVar12.unknown + -(*(long *)(*(long *)(puVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (DAT_100779e50 != -1) {
    _swift_once(&DAT_100779e50,FUN_1004a2974);
  }
  *(undefined8 *)AVar13.unknown = DAT_100784458;
  *(undefined8 *)((long)AVar13.unknown + 8) = 0;
  *(undefined1 *)((long)AVar13.unknown + 0x10) = 1;
  puVar4 = &DAT_10077a0b0;
  FUN_1001be828();
  local_110 = (long)*(int *)(puVar4 + 0x2c);
  local_f0[5] = *(undefined8 *)(param_6 + 0x10);
  local_f0[4] = 0;
  puVar4 = &DAT_100678808;
  _swift_getKeyPath(&DAT_100678808);
  uStack_98 = unaff_x20[5];
  local_a0 = unaff_x20[4];
  puVar5 = &DAT_10073dac0;
  _swift_allocObject(&DAT_10073dac0,0x48,7);
  uVar14 = *unaff_x20;
  uVar18 = unaff_x20[3];
  uVar17 = unaff_x20[2];
  *(undefined8 *)(puVar5 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar5 + 0x10) = uVar14;
  *(undefined8 *)(puVar5 + 0x28) = uVar18;
  *(undefined8 *)(puVar5 + 0x20) = uVar17;
  uVar14 = unaff_x20[4];
  *(undefined8 *)(puVar5 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar5 + 0x30) = uVar14;
  *(long *)(puVar5 + 0x40) = param_6;
  _swift_retain(uVar16);
  FUN_100057608(&local_a0);
  puVar6 = &DAT_10077a0b8;
  FUN_1001be828(&DAT_10077a0b8);
  puVar7 = &DAT_10077a0c0;
  FUN_1001be828(&DAT_10077a0c0);
  puVar8 = puVar7;
  FUN_1004a2a00();
  puVar9 = &DAT_10077a0d8;
  FUN_1001d7668(&DAT_10077a0d8,&DAT_10077a0c0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  *(undefined **)((long)AVar13.unknown + -0x10) = puVar9;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            ((long)AVar13.unknown + local_110,puVar9,puVar4,FUN_1004a29d4,puVar5,puVar6,puVar7,
             puVar8,PTR___protocol_witness_table_for_Swift_Int___Swift_Hashable_in_Swift_100701888);
  local_f0[3] = uStack_98;
  local_f0[2] = local_a0;
  FUN_1001be828();
  SwiftUI::State::get_projectedValue((State)(char)puVar9);
  uVar16 = local_c0;
  lVar3 = local_f0[5];
  lVar10 = local_f0[4];
  FUN_10023643c(AVar13.unknown,SVar12.unknown,&DAT_10077a0a8);
  puVar1 = (undefined8 *)(SVar12.unknown + *(int *)(local_108[0] + 0x24));
  *puVar1 = lVar10;
  puVar1[1] = lVar3;
  puVar1[2] = uVar16;
  FUN_10024dacc(AVar13.unknown,&DAT_10077a0a8);
  width.unknown = (undefined *)unaff_x20[2];
  SwiftUI::Alignment::get_leading(AVar13);
  SwiftUI::_FrameLayout::_init(width);
  FUN_10023643c(SVar12.unknown,SVar11.unknown,&DAT_10077a0a0);
  lVar10 = local_f0[4];
  puVar1 = (undefined8 *)(SVar11.unknown + *(int *)(local_108[1] + 0x24));
  puVar1[1] = local_f0[5];
  *puVar1 = lVar10;
  puVar1[3] = uStack_b8;
  puVar1[2] = local_c0;
  puVar1[5] = uStack_a8;
  puVar1[4] = local_b0;
  FUN_10024dacc(SVar12.unknown,&DAT_10077a0a0);
  SVar12 = SwiftUI::Edge::Set::get_vertical(SVar12);
  uVar15 = 0x4034000000000000;
  uVar16 = local_c0;
  SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
  lVar10 = local_f0[0];
  uVar14 = uVar16;
  uVar17 = param_4;
  uVar18 = param_5;
  FUN_10023643c(SVar11.unknown,local_f0[0],&DAT_10077a098);
  puVar2 = (undefined1 *)(lVar10 + *(int *)(local_108[2] + 0x24));
  *puVar2 = (char)SVar12.unknown;
  *(undefined8 *)(puVar2 + 8) = uVar15;
  *(undefined8 *)(puVar2 + 0x10) = uVar16;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = 0;
  FUN_10024dacc(SVar11.unknown,&DAT_10077a098);
  SVar12 = SwiftUI::Edge::Set::get_horizontal(SVar11);
  uVar16 = 0x403e000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar12.unknown);
  lVar3 = local_f0[1];
  FUN_10023643c(lVar10,local_f0[1],&DAT_10077a090);
  puVar4 = &DAT_10077a0e8;
  FUN_1001be828();
  puVar2 = (undefined1 *)(lVar3 + *(int *)(puVar4 + 0x24));
  *puVar2 = (char)SVar12.unknown;
  *(undefined8 *)(puVar2 + 8) = uVar16;
  *(undefined8 *)(puVar2 + 0x10) = uVar14;
  *(undefined8 *)(puVar2 + 0x18) = uVar17;
  *(undefined8 *)(puVar2 + 0x20) = uVar18;
  puVar2[0x28] = 0;
  FUN_10024dacc(lVar10,&DAT_10077a090);
  return;
}

