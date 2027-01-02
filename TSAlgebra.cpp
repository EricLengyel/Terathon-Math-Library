//
// This file is part of the Terathon Math Library, by Eric Lengyel.
// Copyright 1999-2025, Terathon Software LLC
//
// This software is distributed under the MIT License.
// Separate proprietary licenses are available from Terathon Software.
//


#include "TSMatrix4D.h"


using namespace Terathon;


template <typename A_type_struct, int A_count, int A_index_00, int A_index_01, int A_index_10, int A_index_11,
		  typename B_type_struct, int B_count, int B_index_00, int B_index_01, int B_index_10, int B_index_11>
TERATHON_API typename A_type_struct::matrix2D_type Terathon::operator *(const Submat2D<A_type_struct, A_count, A_index_00, A_index_01, A_index_10, A_index_11>& A,
                                                                        const Submat2D<B_type_struct, B_count, B_index_00, B_index_01, B_index_10, B_index_11>& B)
{
	return (typename A_type_struct::matrix2D_type(A.data[A_index_00] * B.data[B_index_00] + A.data[A_index_01] * B.data[B_index_10],
	                                              A.data[A_index_00] * B.data[B_index_01] + A.data[A_index_01] * B.data[B_index_11],
	                                              A.data[A_index_10] * B.data[B_index_00] + A.data[A_index_11] * B.data[B_index_10],
	                                              A.data[A_index_10] * B.data[B_index_01] + A.data[A_index_11] * B.data[B_index_11]));
}

template TERATHON_API Matrix2D Terathon::operator *(const Submat2D<TypeMatrix2D, 4, 0, 2, 1, 3>&, const Submat2D<TypeMatrix2D, 4, 0, 2, 1, 3>&);
template TERATHON_API Matrix2D Terathon::operator *(const Submat2D<TypeMatrix2D, 4, 0, 2, 1, 3>&, const Submat2D<TypeMatrix2D, 4, 0, 1, 2, 3>&);
template TERATHON_API Matrix2D Terathon::operator *(const Submat2D<TypeMatrix2D, 4, 0, 1, 2, 3>&, const Submat2D<TypeMatrix2D, 4, 0, 2, 1, 3>&);
template TERATHON_API Matrix2D Terathon::operator *(const Submat2D<TypeMatrix2D, 4, 0, 1, 2, 3>&, const Submat2D<TypeMatrix2D, 4, 0, 1, 2, 3>&);


template <typename A_type_struct, int A_count, int A_index_00, int A_index_01, int A_index_02, int A_index_10, int A_index_11, int A_index_12, int A_index_20, int A_index_21, int A_index_22,
		  typename B_type_struct, int B_count, int B_index_00, int B_index_01, int B_index_02, int B_index_10, int B_index_11, int B_index_12, int B_index_20, int B_index_21, int B_index_22>
TERATHON_API typename A_type_struct::matrix3D_type Terathon::operator *(const Submat3D<A_type_struct, A_count, A_index_00, A_index_01, A_index_02, A_index_10, A_index_11, A_index_12, A_index_20, A_index_21, A_index_22>& A,
                                                                        const Submat3D<B_type_struct, B_count, B_index_00, B_index_01, B_index_02, B_index_10, B_index_11, B_index_12, B_index_20, B_index_21, B_index_22>& B)
{
	return (typename A_type_struct::matrix3D_type(A.data[A_index_00] * B.data[B_index_00] + A.data[A_index_01] * B.data[B_index_10] + A.data[A_index_02] * B.data[B_index_20],
	                                              A.data[A_index_00] * B.data[B_index_01] + A.data[A_index_01] * B.data[B_index_11] + A.data[A_index_02] * B.data[B_index_21],
	                                              A.data[A_index_00] * B.data[B_index_02] + A.data[A_index_01] * B.data[B_index_12] + A.data[A_index_02] * B.data[B_index_22],
	                                              A.data[A_index_10] * B.data[B_index_00] + A.data[A_index_11] * B.data[B_index_10] + A.data[A_index_12] * B.data[B_index_20],
	                                              A.data[A_index_10] * B.data[B_index_01] + A.data[A_index_11] * B.data[B_index_11] + A.data[A_index_12] * B.data[B_index_21],
	                                              A.data[A_index_10] * B.data[B_index_02] + A.data[A_index_11] * B.data[B_index_12] + A.data[A_index_12] * B.data[B_index_22],
	                                              A.data[A_index_20] * B.data[B_index_00] + A.data[A_index_21] * B.data[B_index_10] + A.data[A_index_22] * B.data[B_index_20],
	                                              A.data[A_index_20] * B.data[B_index_01] + A.data[A_index_21] * B.data[B_index_11] + A.data[A_index_22] * B.data[B_index_21],
	                                              A.data[A_index_20] * B.data[B_index_02] + A.data[A_index_21] * B.data[B_index_12] + A.data[A_index_22] * B.data[B_index_22]));
}

template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&, const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&, const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&, const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&, const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&);

template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&, const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&, const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&, const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&, const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&);

template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&, const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&, const Submat3D<TypeMatrix3D, 9, 0, 3, 6, 1, 4, 7, 2, 5, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&, const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&, const Submat3D<TypeMatrix3D, 9, 0, 1, 2, 3, 4, 5, 6, 7, 8>&);

template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&, const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&, const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 4, 8, 1, 5, 9, 2, 6, 10>&, const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&);
template TERATHON_API Matrix3D Terathon::operator *(const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&, const Submat3D<TypeMatrix4D, 16, 0, 1, 2, 4, 5, 6, 8, 9, 10>&);


template <typename A_type_struct, int A_count, int A_index_00, int A_index_01, int A_index_02, int A_index_03, int A_index_10, int A_index_11, int A_index_12, int A_index_13, int A_index_20, int A_index_21, int A_index_22, int A_index_23, int A_index_30, int A_index_31, int A_index_32, int A_index_33,
		  typename B_type_struct, int B_count, int B_index_00, int B_index_01, int B_index_02, int B_index_03, int B_index_10, int B_index_11, int B_index_12, int B_index_13, int B_index_20, int B_index_21, int B_index_22, int B_index_23, int B_index_30, int B_index_31, int B_index_32, int B_index_33>
TERATHON_API typename A_type_struct::matrix4D_type Terathon::operator *(const Submat4D<A_type_struct, A_count, A_index_00, A_index_01, A_index_02, A_index_03, A_index_10, A_index_11, A_index_12, A_index_13, A_index_20, A_index_21, A_index_22, A_index_23, A_index_30, A_index_31, A_index_32, A_index_33>& A,
                                                                        const Submat4D<B_type_struct, B_count, B_index_00, B_index_01, B_index_02, B_index_03, B_index_10, B_index_11, B_index_12, B_index_13, B_index_20, B_index_21, B_index_22, B_index_23, B_index_30, B_index_31, B_index_32, B_index_33>& B)
{
	#ifndef TERATHON_NO_SIMD

		if ((A_index_00 == 0) && (A_index_10 == 1) && (A_index_20 == 2) && (A_index_30 == 3) &&
			(A_index_01 == 4) && (A_index_11 == 5) && (A_index_21 == 6) && (A_index_31 == 7) &&
			(A_index_02 == 8) && (A_index_12 == 9) && (A_index_22 == 10) && (A_index_32 == 11) &&
			(A_index_03 == 12) && (A_index_13 == 13) && (A_index_23 == 14) && (A_index_33 == 15) &&
			(B_index_00 == 0) && (B_index_10 == 1) && (B_index_20 == 2) && (B_index_30 == 3) &&
			(B_index_01 == 4) && (B_index_11 == 5) && (B_index_21 == 6) && (B_index_31 == 7) &&
			(B_index_02 == 8) && (B_index_12 == 9) && (B_index_22 == 10) && (B_index_32 == 11) &&
			(B_index_03 == 12) && (B_index_13 == 13) && (B_index_23 == 14) && (B_index_33 == 15))
		{
			typename A_type_struct::matrix4D_type	result;

			vec_float c0 = VecLoadUnaligned(&A.data[0]);
			vec_float c1 = VecLoadUnaligned(&A.data[4]);
			vec_float c2 = VecLoadUnaligned(&A.data[8]);
			vec_float c3 = VecLoadUnaligned(&A.data[12]);

			vec_float b0 = VecLoadUnaligned(&B.data[0]);
			vec_float b1 = VecLoadUnaligned(&B.data[4]);
			vec_float b2 = VecLoadUnaligned(&B.data[8]);
			vec_float b3 = VecLoadUnaligned(&B.data[12]);

			VecStore(VecAdd(VecAdd(VecAdd(VecMul(c0, VecSmearX(b0)), VecMul(c1, VecSmearY(b0))), VecMul(c2, VecSmearZ(b0))), VecMul(c3, VecSmearW(b0))), &result(0,0));
			VecStore(VecAdd(VecAdd(VecAdd(VecMul(c0, VecSmearX(b1)), VecMul(c1, VecSmearY(b1))), VecMul(c2, VecSmearZ(b1))), VecMul(c3, VecSmearW(b1))), &result(0,1));
			VecStore(VecAdd(VecAdd(VecAdd(VecMul(c0, VecSmearX(b2)), VecMul(c1, VecSmearY(b2))), VecMul(c2, VecSmearZ(b2))), VecMul(c3, VecSmearW(b2))), &result(0,2));
			VecStore(VecAdd(VecAdd(VecAdd(VecMul(c0, VecSmearX(b3)), VecMul(c1, VecSmearY(b3))), VecMul(c2, VecSmearZ(b3))), VecMul(c3, VecSmearW(b3))), &result(0,3));

			return (result);
		}

	#endif
	return (typename A_type_struct::matrix4D_type(A.data[A_index_00] * B.data[B_index_00] + A.data[A_index_01] * B.data[B_index_10] + A.data[A_index_02] * B.data[B_index_20] + A.data[A_index_03] * B.data[B_index_30],
												  A.data[A_index_00] * B.data[B_index_01] + A.data[A_index_01] * B.data[B_index_11] + A.data[A_index_02] * B.data[B_index_21] + A.data[A_index_03] * B.data[B_index_31],
												  A.data[A_index_00] * B.data[B_index_02] + A.data[A_index_01] * B.data[B_index_12] + A.data[A_index_02] * B.data[B_index_22] + A.data[A_index_03] * B.data[B_index_32],
												  A.data[A_index_00] * B.data[B_index_03] + A.data[A_index_01] * B.data[B_index_13] + A.data[A_index_02] * B.data[B_index_23] + A.data[A_index_03] * B.data[B_index_33],
												  A.data[A_index_10] * B.data[B_index_00] + A.data[A_index_11] * B.data[B_index_10] + A.data[A_index_12] * B.data[B_index_20] + A.data[A_index_13] * B.data[B_index_30],
												  A.data[A_index_10] * B.data[B_index_01] + A.data[A_index_11] * B.data[B_index_11] + A.data[A_index_12] * B.data[B_index_21] + A.data[A_index_13] * B.data[B_index_31],
												  A.data[A_index_10] * B.data[B_index_02] + A.data[A_index_11] * B.data[B_index_12] + A.data[A_index_12] * B.data[B_index_22] + A.data[A_index_13] * B.data[B_index_32],
												  A.data[A_index_10] * B.data[B_index_03] + A.data[A_index_11] * B.data[B_index_13] + A.data[A_index_12] * B.data[B_index_23] + A.data[A_index_13] * B.data[B_index_33],
												  A.data[A_index_20] * B.data[B_index_00] + A.data[A_index_21] * B.data[B_index_10] + A.data[A_index_22] * B.data[B_index_20] + A.data[A_index_23] * B.data[B_index_30],
												  A.data[A_index_20] * B.data[B_index_01] + A.data[A_index_21] * B.data[B_index_11] + A.data[A_index_22] * B.data[B_index_21] + A.data[A_index_23] * B.data[B_index_31],
												  A.data[A_index_20] * B.data[B_index_02] + A.data[A_index_21] * B.data[B_index_12] + A.data[A_index_22] * B.data[B_index_22] + A.data[A_index_23] * B.data[B_index_32],
												  A.data[A_index_20] * B.data[B_index_03] + A.data[A_index_21] * B.data[B_index_13] + A.data[A_index_22] * B.data[B_index_23] + A.data[A_index_23] * B.data[B_index_33],
												  A.data[A_index_30] * B.data[B_index_00] + A.data[A_index_31] * B.data[B_index_10] + A.data[A_index_32] * B.data[B_index_20] + A.data[A_index_33] * B.data[B_index_30],
												  A.data[A_index_30] * B.data[B_index_01] + A.data[A_index_31] * B.data[B_index_11] + A.data[A_index_32] * B.data[B_index_21] + A.data[A_index_33] * B.data[B_index_31],
												  A.data[A_index_30] * B.data[B_index_02] + A.data[A_index_31] * B.data[B_index_12] + A.data[A_index_32] * B.data[B_index_22] + A.data[A_index_33] * B.data[B_index_32],
												  A.data[A_index_30] * B.data[B_index_03] + A.data[A_index_31] * B.data[B_index_13] + A.data[A_index_32] * B.data[B_index_23] + A.data[A_index_33] * B.data[B_index_33]));
}

template TERATHON_API Matrix4D Terathon::operator *(const Submat4D<TypeMatrix4D, 16, 0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15>&, const Submat4D<TypeMatrix4D, 16, 0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15>&);
template TERATHON_API Matrix4D Terathon::operator *(const Submat4D<TypeMatrix4D, 16, 0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15>&, const Submat4D<TypeMatrix4D, 16, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15>&);
template TERATHON_API Matrix4D Terathon::operator *(const Submat4D<TypeMatrix4D, 16, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15>&, const Submat4D<TypeMatrix4D, 16, 0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15>&);
template TERATHON_API Matrix4D Terathon::operator *(const Submat4D<TypeMatrix4D, 16, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15>&, const Submat4D<TypeMatrix4D, 16, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15>&);
